// 功能：处理 AvQosInd。
// 名称：handleAvQosInd
// 地址：0x115e68
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleAvQosInd(int param_1,int param_2)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  char local_24 [8];
  int local_1c [2];

  local_1c[0] = __stack_chk_guard;
  builtin_strncpy(local_24,"|/-\\|/-\\",8);
  handleA2dpQosInd(param_2,0x5c2d2f7c,__stack_chk_guard,local_1c);
  if (((*(char *)((uint)*(byte *)(param_1 + 0x10) * 0x30 + param_1 + 0x25) == '\x03') &&
      (iVar3 = ap_is_log_enable(), iVar3 != 0)) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"Buffer level: %02i %c",*(undefined2 *)(param_2 + 4),
                        local_24[*(byte *)(param_1 + 0x10d)]);
  }
  bVar5 = local_1c[0] != __stack_chk_guard;
  *(byte *)(param_1 + 0x10d) = *(char *)(param_1 + 0x10d) + 1U & 7;
  if (bVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uVar2 = *(undefined2 *)(param_2 + 4);
  iVar3 = *(int *)(param_1 + 0xc4);
  bVar1 = *(byte *)(param_1 + 0x10);
  local_1c[0] = __stack_chk_guard;
  if (iVar3 != 0) {
    piVar4 = (int *)(param_1 + 0xc4);
    do {
      (**(code **)(iVar3 + 0x34))(piVar4 + (short)(ushort)bVar1 * 0xc + -0x20,uVar2);
      piVar4 = piVar4 + 1;
      iVar3 = *piVar4;
    } while (iVar3 != 0);
  }
  if (local_1c[0] != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
