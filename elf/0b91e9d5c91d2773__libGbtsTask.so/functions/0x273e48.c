// 功能：内部函数：作为内部辅助例程执行数据处理；调用 read_uints、CsrMemDup、L2CA_GetInfoCfm、FUN_00273d50、CH_Close，操作全局量 LAB_00273e92，根据条件分支处理，包含循环遍历。
// 名称：FUN_00273e48
// 地址：0x273e48
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00273e48(int param_1,char *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  short sVar4;
  undefined4 *puVar5;
  undefined2 local_20;
  undefined2 local_1e;
  int local_1c;

  puVar3 = *(undefined4 **)(param_1 + 0x30);
  puVar5 = (undefined4 *)(param_1 + 0x30);
  local_1c = __stack_chk_guard;
  if (puVar3 != (undefined4 *)0x0) {
    puVar2 = puVar3;
    if (*(char *)((int)puVar3 + 5) == *param_2) {
      puVar2 = puVar5;
LAB_00273e92:
      *puVar2 = *puVar3;
      if (*(char *)(puVar3 + 1) == '\n') {
        read_uints(param_2 + 8,0x420a,&local_20,&local_1e);
        sVar4 = *(short *)(param_2 + 2) + -4;
        iVar1 = CsrMemDup(*(undefined4 *)(param_2 + 8),sVar4);
        if (iVar1 == 0) {
          local_1e = 1;
          sVar4 = 0;
        }
        L2CA_GetInfoCfm(*(undefined2 *)((int)puVar3 + 0x12),param_1 + -0x4c,local_1e,local_20,iVar1,
                        sVar4,*(undefined2 *)(puVar3 + 4));
        FUN_00273d50(puVar3);
        CH_Close(param_1,0x13,8);
      }
      else {
        puVar2 = *(undefined4 **)(param_1 + 0x30);
        if (*(undefined4 **)(param_1 + 0x30) != (undefined4 *)0x0) {
          while ((undefined4 *)*puVar2 != (undefined4 *)0x0) {
            puVar2 = (undefined4 *)*puVar2;
          }
          puVar5 = puVar2;
        }
        *puVar5 = puVar3;
        *puVar3 = 0;
      }
    }
    else {
      while (puVar3 = (undefined4 *)*puVar2, puVar3 != (undefined4 *)0x0) {
        if (*param_2 == *(char *)((int)puVar3 + 5)) goto LAB_00273e92;
        puVar2 = puVar3;
      }
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(*(undefined2 *)(param_2 + 4));
  }
  return;
}
