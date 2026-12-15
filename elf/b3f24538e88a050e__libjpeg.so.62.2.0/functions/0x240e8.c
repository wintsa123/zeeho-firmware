// 功能：实现 jpeg_start_output：初始化、分配或创建对象并建立所需关联；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：jpeg_start_output
// 地址：0x240e8
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

undefined4 jpeg_start_output(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint uVar5;
  bool bVar6;

  iVar4 = param_1[5];
  if (iVar4 != 0xcf && iVar4 != 0xcc) {
    puVar2 = (undefined4 *)*param_1;
    puVar2[5] = 0x14;
    puVar2[6] = iVar4;
    (*(code *)*puVar2)();
  }
  if (param_2 < 1) {
    param_2 = 1;
  }
  if ((*(int *)(param_1[0x6d] + 0x14) != 0) && (param_1[0x24] <= param_2)) {
    param_2 = param_1[0x24];
  }
  param_1[0x26] = param_2;
  if (param_1[5] != 0xcc) {
    (**(code **)param_1[0x69])();
    param_1[0x23] = 0;
    param_1[5] = 0xcc;
  }
  if (*(int *)(param_1[0x69] + 8) != 0) {
    puVar1 = (uint *)(param_1 + 0x23);
    uVar5 = *puVar1;
    do {
      while (uVar3 = param_1[0x1d], uVar5 < uVar3) {
        puVar2 = (undefined4 *)param_1[2];
        if (puVar2 == (undefined4 *)0x0) {
          (**(code **)(param_1[0x6a] + 4))(param_1,0,puVar1,0,param_4,unaff_r4,unaff_r5);
          bVar6 = param_1[0x23] == uVar5;
          uVar5 = param_1[0x23];
          if (bVar6) {
            return 0;
          }
        }
        else {
          puVar2[1] = uVar5;
          puVar2[2] = uVar3;
          (*(code *)*puVar2)();
          uVar3 = param_1[0x23];
          (**(code **)(param_1[0x6a] + 4))(param_1,0,puVar1);
          uVar5 = param_1[0x23];
          if (param_1[0x23] == uVar3) {
            return 0;
          }
        }
      }
      uVar5 = 0;
      (**(code **)(param_1[0x69] + 4))(param_1);
      (**(code **)param_1[0x69])(param_1);
      param_1[0x23] = 0;
    } while (*(int *)(param_1[0x69] + 8) != 0);
  }
  if (param_1[0x11] == 0) {
    iVar4 = 0xcd;
  }
  else {
    iVar4 = 0xce;
  }
  param_1[5] = iVar4;
  return 1;
}
