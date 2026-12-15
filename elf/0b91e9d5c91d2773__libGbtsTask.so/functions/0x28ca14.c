// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrBtUtilBllGetNofEntriesEx、CsrBtUtilSdrGetServiceUuidType、CsrPmemAlloc、CsrBtUtilBllGetEntryPtrFromIndexEx、memset，操作全局量 LAB_0028ca6e、LAB_0028cabc，根据条件分支处理，包含循环遍历。
// 名称：FUN_0028ca14
// 地址：0x28ca14
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0028ca14(undefined4 *param_1,uint param_2,uint param_3,undefined4 *param_4,
                 undefined2 *param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined2 *__s;
  undefined2 uVar7;
  undefined4 uVar8;
  undefined2 uVar9;
  size_t __n;
  int iVar10;
  uint local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar2 = CsrBtUtilBllGetNofEntriesEx();
  if (iVar2 != 0) {
    bVar1 = false;
    iVar10 = 0;
    do {
      while (iVar3 = CsrBtUtilSdrGetServiceUuidType(param_1,iVar10,&local_30), iVar3 == 1) {
        iVar10 = iVar10 + 1;
        if (param_2 != (local_30 & 0xffff)) {
          bVar1 = true;
        }
        if (iVar10 == iVar2) goto LAB_0028ca6e;
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 != iVar2);
LAB_0028ca6e:
    if (bVar1) {
      param_1 = (undefined4 *)0x0;
      goto LAB_0028cabc;
    }
  }
  puVar4 = (undefined4 *)CsrPmemAlloc(0x10);
  local_30 = param_3;
  if (param_1 == (undefined4 *)0x0) {
    *puVar4 = 0;
    *(undefined2 *)(puVar4 + 1) = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    *param_5 = 0;
    param_1 = puVar4;
    if (param_2 == 2) goto LAB_0028caea;
LAB_0028caaa:
    if (param_2 == 4) {
      __n = 0x26;
      uVar7 = 0x24;
      uVar9 = 0x26;
      goto LAB_0028caf2;
    }
    uVar9 = 0;
    __s = (undefined2 *)0x0;
  }
  else {
    iVar2 = CsrBtUtilBllGetNofEntriesEx(param_1);
    *puVar4 = 0;
    *(undefined2 *)(puVar4 + 1) = 0;
    puVar4[2] = 0;
    iVar10 = CsrBtUtilBllGetEntryPtrFromIndexEx(param_1,iVar2 + -1);
    puVar4[3] = iVar10;
    if (iVar10 != 0) {
      *(undefined4 **)(iVar10 + 8) = puVar4;
    }
    *param_5 = (short)iVar2;
    if (param_2 != 2) goto LAB_0028caaa;
LAB_0028caea:
    __n = 0x1a;
    uVar7 = 0x18;
    uVar9 = 0x1a;
LAB_0028caf2:
    __s = (undefined2 *)CsrPmemAlloc(__n);
    memset(__s,0,__n);
    *__s = uVar7;
    __s[1] = 0x100;
    __s[10] = (short)param_2;
    if (param_2 == 2) {
      *(uint *)(__s + 0xb) = local_30;
    }
    else if (param_2 == 4) {
      uVar8 = param_4[1];
      uVar6 = param_4[3];
      uVar5 = param_4[2];
      *(undefined4 *)(__s + 0xb) = *param_4;
      *(undefined4 *)(__s + 0xd) = uVar8;
      *(undefined4 *)(__s + 0xf) = uVar5;
      *(undefined4 *)(__s + 0x11) = uVar6;
    }
    __s[2] = 1;
    __s[3] = 1;
    __s[4] = 1;
    __s[7] = 0;
    __s[5] = 0xff;
  }
  *puVar4 = __s;
  *(undefined2 *)(puVar4 + 1) = uVar9;
LAB_0028cabc:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
