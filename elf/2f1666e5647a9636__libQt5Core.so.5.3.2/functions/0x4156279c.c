// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x10000、0x1000000、0x100，返回处理结果。
// 名称：FUN_4156279c
// 地址：0x4156279c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4156279c(int param_1,char *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  undefined4 uVar9;

  if ((((*param_2 == 'q') && (param_2[1] == 'r')) && (param_2[2] == 'e')) &&
     ((param_2[3] == 's' &&
      ((uint)(byte)param_2[5] * 0x10000 + (uint)(byte)param_2[4] * 0x1000000 +
       (uint)(byte)param_2[6] * 0x100 + (uint)(byte)param_2[7] == 1)))) {
    bVar1 = param_2[0xf];
    bVar2 = param_2[9];
    bVar3 = param_2[0xd];
    bVar6 = param_2[8];
    bVar4 = param_2[0xc];
    bVar7 = param_2[10];
    bVar5 = param_2[0xe];
    bVar8 = param_2[0xb];
    *(char **)(param_1 + 8) =
         param_2 + (uint)(byte)param_2[0x13] +
                   (uint)(byte)param_2[0x11] * 0x10000 + (uint)(byte)param_2[0x10] * 0x1000000 +
                   (uint)(byte)param_2[0x12] * 0x100;
    *(char **)(param_1 + 0x18) = param_2;
    *(char **)(param_1 + 4) =
         param_2 + (uint)bVar8 +
                   (uint)bVar2 * 0x10000 + (uint)bVar6 * 0x1000000 + (uint)bVar7 * 0x100;
    *(char **)(param_1 + 0xc) =
         param_2 + (uint)bVar3 * 0x10000 + (uint)bVar4 * 0x1000000 + (uint)bVar5 * 0x100 +
                   (uint)bVar1;
    uVar9 = 1;
  }
  else {
    uVar9 = 0;
  }
  return uVar9;
}
