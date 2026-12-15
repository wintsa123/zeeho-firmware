// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00276740、CsrMblkDestroy、CsrPmemFree、timer_cancel、FUN_00276a6c，操作全局量 LAB_00276afc、LAB_00276ba8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00276abc
// 地址：0x276abc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00276abc(undefined4 param_1,int param_2,uint param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  char local_2d;
  int local_2c;

  uVar6 = (uint)*(byte *)(param_2 + 0x49);
  local_2c = __stack_chk_guard;
  if (uVar6 != param_3) {
    iVar3 = (param_3 + 0x40) - uVar6;
    iVar7 = param_2 + 0x18;
    bVar1 = (byte)(iVar3 >> 0x1f);
    local_2d = ((char)iVar3 + (bVar1 >> 2) & 0x3f) - (bVar1 >> 2);
LAB_00276afc:
    do {
      puVar5 = *(undefined4 **)(param_2 + 0x24);
      if (puVar5 != (undefined4 *)0x0) {
        if (*(byte *)((int)puVar5 + 0xd) == uVar6) {
          FUN_00276740(param_1,iVar7,&local_2d,puVar5);
          uVar2 = puVar5[1];
          *(undefined4 *)(param_2 + 0x24) = *puVar5;
          CsrMblkDestroy(uVar2);
          CsrPmemFree(puVar5);
joined_r0x00276ba2:
          uVar6 = uVar6 + 1 & 0x3f;
          if (param_3 == uVar6) break;
          goto LAB_00276afc;
        }
        while (puVar4 = (undefined4 *)*puVar5, puVar4 != (undefined4 *)0x0) {
          if (uVar6 == *(byte *)((int)puVar4 + 0xd)) {
            *puVar5 = *puVar4;
            FUN_00276740(param_1,iVar7,&local_2d,puVar4);
            CsrMblkDestroy(puVar4[1]);
            CsrPmemFree(puVar4);
            goto joined_r0x00276ba2;
          }
          puVar5 = puVar4;
        }
      }
      puVar5 = *(undefined4 **)(param_2 + 0x28);
      if (puVar5 != (undefined4 *)0x0) {
        puVar4 = puVar5;
        if (*(byte *)((int)puVar5 + 0xd) == uVar6) {
          puVar4 = (undefined4 *)(param_2 + 0x28);
LAB_00276ba8:
          FUN_00276740(param_1,iVar7,&local_2d,puVar5);
          *puVar4 = *puVar5;
          CsrMblkDestroy(puVar5[1]);
          CsrPmemFree(puVar5);
        }
        else {
          while (puVar5 = (undefined4 *)*puVar4, puVar5 != (undefined4 *)0x0) {
            if (uVar6 == *(byte *)((int)puVar5 + 0xd)) goto LAB_00276ba8;
            puVar4 = puVar5;
          }
        }
      }
      uVar6 = uVar6 + 1 & 0x3f;
    } while (param_3 != uVar6);
    *(char *)(param_2 + 0x49) = (char)param_3;
    timer_cancel(param_2 + 0x3c);
    if ((((*(char *)(param_2 + 0x5a) == '\0') && (*(int *)(param_2 + 0x40) == 0)) &&
        (*(int *)(param_2 + 0x24) != 0)) &&
       ((*(char *)(param_2 + 0x57) == '\0' && (*(int *)(param_2 + 0x3c) == 0)))) {
      FUN_00276a6c(param_1,param_2);
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
