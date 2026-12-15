// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022db8、FUN_00020f7a、FUN_00022e16，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000233b0
// 地址：0x233b0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000233b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  char *pcVar2;
  undefined1 *puVar3;
  char *pcVar4;
  undefined4 uVar5;

  FUN_00022db8(param_2,0xff,param_3,param_4,param_4);
  pcVar2 = (char *)FUN_00020f7a(param_2,1);
  FUN_00022db8(param_2,0x58);
  FUN_00022db8(param_2,*(undefined1 *)(param_1 + 4));
  FUN_00022db8(param_2,*(undefined1 *)(param_1 + 8));
  FUN_00022db8(param_2,*(undefined1 *)(param_1 + 9));
  uVar5 = *(undefined4 *)(param_1 + 0xc);
  puVar3 = (undefined1 *)FUN_00020f7a(param_2,4);
  *puVar3 = (char)uVar5;
  puVar3[3] = (char)((uint)uVar5 >> 0x18);
  puVar3[2] = (char)((uint)uVar5 >> 0x10);
  puVar3[1] = (char)((uint)uVar5 >> 8);
  if (*(int *)(param_1 + 4) != 1) {
    FUN_00022db8(param_2,0xff);
    pcVar4 = (char *)FUN_00020f7a(param_2,1);
    FUN_00022db8(param_2,0x59);
    FUN_00022e16(param_2,param_1 + 0x10,*(undefined4 *)(param_1 + 0x40));
    cVar1 = FUN_00020f7a(param_2,0);
    *pcVar4 = (cVar1 - (char)pcVar4) + -1;
  }
  cVar1 = FUN_00020f7a(param_2,0);
  *pcVar2 = (cVar1 - (char)pcVar2) + -1;
  return;
}
