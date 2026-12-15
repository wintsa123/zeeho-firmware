// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003bddc，操作全局量 LAB_0002f610_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002f834
// 地址：0x2f834
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0002f834(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;

  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x1c);
  *(undefined4 **)(param_1 + 0x1b0) = puVar1;
  *puVar1 = &LAB_0002f610_1;
  *(undefined8 *)(puVar1 + 2) = 0;
  if (*(int *)(param_1 + 0x54) != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x138);
    puVar1[4] = uVar2;
    if (param_2 != 0) {
      iVar4 = *(int *)(param_1 + 0x70);
      iVar3 = *(int *)(param_1 + 0x78);
      pcVar5 = *(code **)(*(int *)(param_1 + 4) + 0x10);
      uVar2 = FUN_0003bddc(*(undefined4 *)(param_1 + 0x74),uVar2);
      uVar2 = (*pcVar5)(param_1,1,0,iVar3 * iVar4,uVar2,puVar1[4]);
      puVar1[2] = uVar2;
      return;
    }
    uVar2 = (**(code **)(*(int *)(param_1 + 4) + 8))
                      (param_1,1,*(int *)(param_1 + 0x78) * *(int *)(param_1 + 0x70));
    puVar1[3] = uVar2;
  }
  return;
}
