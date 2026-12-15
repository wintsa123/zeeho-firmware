// 功能：实现 CsrBtSdUtilDLAddCmReportRes：设置、写入或发送数据；调用 CsrBtSdUtilDLAdd、memset、CsrBtSdUtilConvertEir2Info、FUN_001922b8、CsrBtSdInfoGetTag，操作全局量 LAB_00193970、LAB_00193978，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSdUtilDLAddCmReportRes
// 地址：0x193898
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdUtilDLAddCmReportRes(undefined4 param_1,int param_2)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  void *__s;
  char local_29;
  byte *local_28;
  int local_24;

  local_24 = __stack_chk_guard;
  iVar3 = CsrBtSdUtilDLAdd(param_1,param_2 + 0x10,0,1,&local_29,0);
  if (*(char *)(param_2 + 8) == '\x04') {
    memset((void *)(iVar3 + 0x72),0,0x3e);
    *(undefined2 *)(iVar3 + 0x70) = 0;
    CsrBtSdUtilConvertEir2Info
              (*(undefined1 *)(param_2 + 0x24),param_2 + 0x25,(undefined2 *)(iVar3 + 0x70),
               (void *)(iVar3 + 0x72));
    if (*(short *)(iVar3 + 0x70) != 0) {
      *(uint *)(iVar3 + 0x18) = *(uint *)(iVar3 + 0x18) | 0x100;
    }
LAB_00193970:
    if (local_29 != '\0') {
LAB_00193978:
      FUN_001922b8(param_1,iVar3,0);
      iVar3 = 0;
      goto LAB_00193932;
    }
  }
  else {
    if (*(char *)(param_2 + 8) == '\x01') goto LAB_00193970;
    __s = (void *)(iVar3 + 0x32);
    memset(__s,0,0x3e);
    *(undefined2 *)(iVar3 + 0x30) = 0;
    CsrBtSdUtilConvertEir2Info
              (*(undefined1 *)(param_2 + 0x24),param_2 + 0x25,(undefined2 *)(iVar3 + 0x30),__s);
    uVar6 = 1;
    if (*(short *)(iVar3 + 0x30) != 0) {
      local_28 = (byte *)0x0;
      iVar4 = CsrBtSdInfoGetTag(*(short *)(iVar3 + 0x30),__s,&local_28,1);
      if ((iVar4 == 0) || (local_28 == (byte *)0x0)) {
        uVar5 = *(uint *)(iVar3 + 0x18);
        if (*(char *)(param_2 + 8) == '\0') {
          uVar6 = 1;
          uVar5 = uVar5 | 0x200;
        }
        else {
          uVar6 = 1;
        }
      }
      else {
        bVar1 = *local_28;
        uVar6 = bVar1 & 3;
        if ((bVar1 & 3) != 0) {
          uVar6 = 1;
        }
        if ((int)((uint)bVar1 << 0x1d) < 0) {
          uVar6 = uVar6 ^ 1;
          uVar5 = *(uint *)(iVar3 + 0x18);
        }
        else {
          uVar6 = uVar6 ^ 1;
          uVar5 = *(uint *)(iVar3 + 0x18) | 0x200;
        }
      }
      *(uint *)(iVar3 + 0x18) = uVar5 | 0x80;
    }
    if (*(char *)(param_2 + 8) == '\0') {
      *(uint *)(iVar3 + 0x18) = *(uint *)(iVar3 + 0x18) | 0x2000;
    }
    if (local_29 == '\0') {
      uVar6 = 0;
    }
    else {
      uVar6 = uVar6 & 1;
    }
    if (uVar6 != 0) goto LAB_00193978;
  }
  uVar6 = *(uint *)(iVar3 + 0x18);
  if (*(char *)(param_2 + 0xc) == '\x01') {
    uVar6 = uVar6 | 0x800;
    *(uint *)(iVar3 + 0x18) = uVar6;
  }
  uVar2 = *(undefined1 *)(param_2 + 0x44);
  *(uint *)(iVar3 + 0x18) = uVar6 | 1;
  *(undefined1 *)(iVar3 + 0xb0) = uVar2;
LAB_00193932:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}
