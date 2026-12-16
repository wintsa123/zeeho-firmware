// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、SBORROW4、_gfortran_generate_error，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00093984
// 地址：0x93984
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00093984(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  int extraout_r1;
  int iVar2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 auStack_1020 [4100];

  iVar6 = *(int *)(param_1 + 0x9c);
  iVar2 = param_3 + *(uint *)(iVar6 + 0xb8);
  iVar4 = param_4 + *(int *)(iVar6 + 0xbc) + (uint)CARRY4(param_3,*(uint *)(iVar6 + 0xb8));
  *(int *)(iVar6 + 0xb8) = iVar2;
  *(int *)(iVar6 + 0xbc) = iVar4;
  if (iVar2 != 0 || iVar4 != 0) {
    uVar7 = 1;
    (**(code **)(**(int **)(iVar6 + 4) + 8))();
    if (extraout_r1 < 0) {
      iVar4 = *(int *)(param_1 + 0x9c);
      uVar3 = *(uint *)(iVar4 + 0xb8);
      iVar2 = *(int *)(iVar4 + 0xbc);
      if ((int)(uint)(uVar3 == 0) <= iVar2) {
        do {
          if ((int)(-(uint)(0x1000 < uVar3) - iVar2) < 0 !=
              (SBORROW4(0,iVar2) != SBORROW4(-iVar2,(uint)(0x1000 < uVar3)))) {
            uVar3 = 0x1000;
          }
          pcVar5 = *(code **)**(undefined4 **)(iVar4 + 4);
          uVar1 = (*pcVar5)(*(undefined4 **)(iVar4 + 4),auStack_1020,uVar3,pcVar5,uVar7);
          if ((int)uVar1 < 0) {
            _gfortran_generate_error(param_1,5000,0);
            return;
          }
          iVar4 = *(int *)(param_1 + 0x9c);
          uVar3 = *(uint *)(iVar4 + 0xb8) - uVar1;
          iVar2 = (*(int *)(iVar4 + 0xbc) - ((int)uVar1 >> 0x1f)) -
                  (uint)(*(uint *)(iVar4 + 0xb8) < uVar1);
          *(uint *)(iVar4 + 0xb8) = uVar3;
          *(int *)(iVar4 + 0xbc) = iVar2;
        } while ((int)(uint)(uVar3 == 0) <= iVar2);
      }
    }
    else {
      *(undefined8 *)(*(int *)(param_1 + 0x9c) + 0xb8) = 0;
    }
  }
  return;
}
