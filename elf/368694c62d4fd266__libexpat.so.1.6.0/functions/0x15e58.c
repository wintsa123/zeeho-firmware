// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00015f44、FUN_00014a78，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00015e58
// 地址：0x15e58
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

int FUN_00015e58(int param_1,int param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int local_2c [2];

  puVar4 = *(undefined4 **)(param_1 + 0x130);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)(**(code **)(param_1 + 0xc))(0x18);
    if (puVar4 == (undefined4 *)0x0) {
      return 1;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x130) = puVar4[2];
  }
  *(undefined1 *)(param_2 + 0x20) = 1;
  uVar3 = *(undefined4 *)(param_1 + 300);
  uVar2 = *(undefined4 *)(param_1 + 0x138);
  *(undefined4 *)(param_2 + 0xc) = 0;
  puVar4[2] = uVar3;
  *(undefined4 **)(param_1 + 300) = puVar4;
  *(undefined1 *)(puVar4 + 5) = param_3;
  puVar4[3] = param_2;
  puVar4[4] = uVar2;
  *puVar4 = 0;
  puVar4[1] = 0;
  iVar6 = *(int *)(param_2 + 4);
  iVar5 = *(int *)(param_2 + 8) + iVar6;
  if (*(char *)(param_2 + 0x21) == '\0') {
    iVar1 = FUN_00015f44(param_1,uVar2,*(undefined4 *)(param_1 + 0xe4),iVar6,iVar5,local_2c,0);
  }
  else {
    uVar2 = (*(code *)**(undefined4 **)(param_1 + 0xe4))
                      (*(undefined4 **)(param_1 + 0xe4),iVar6,iVar5,local_2c);
    iVar1 = FUN_00014a78(param_1,*(undefined4 *)(param_1 + 0xe4),iVar6,iVar5,uVar2,local_2c[0],
                         local_2c,0);
  }
  if (iVar1 == 0) {
    if ((local_2c[0] != iVar5) && (*(int *)(param_1 + 0x1e0) == 3)) {
      *(int *)(param_2 + 0xc) = local_2c[0] - iVar6;
      *(undefined4 *)(param_1 + 0x118) = 0x16c99;
      return 0;
    }
    *(undefined1 *)(param_2 + 0x20) = 0;
    *(undefined4 *)(param_1 + 300) = puVar4[2];
    puVar4[2] = *(undefined4 *)(param_1 + 0x130);
    *(undefined4 **)(param_1 + 0x130) = puVar4;
  }
  return iVar1;
}
