// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41987b4c、FUN_41984fc8、FUN_41986a1a、FUN_41987930、FUN_4198853c，操作全局量 LAB_4198522e，根据条件分支处理，包含循环遍历。
// 名称：FUN_419851bc
// 地址：0x419851bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419851bc(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int local_30;
  int local_2c [2];

  iVar6 = param_1 + (param_2 + 0x2c) * 4;
  iVar8 = 0;
  FUN_41987b4c(&local_30,iVar6);
  do {
    if (*(int *)(local_30 + 0xc) - *(int *)(local_30 + 8) <= iVar8) {
      FUN_41984fc8(param_1,param_2);
      FUN_41986a1a(&local_30);
      return;
    }
    puVar4 = *(undefined4 **)(local_30 + (*(int *)(local_30 + 8) + iVar8) * 4 + 0x10);
    uVar7 = *puVar4;
    uVar5 = puVar4[1];
    iVar1 = FUN_41987930(iVar6,uVar7);
    bVar3 = *(byte *)(iVar1 + 0x3c) & 3;
    local_2c[0] = iVar1;
    if (bVar3 == 1) {
LAB_4198522e:
      FUN_4198853c(iVar6,uVar7,uVar5);
      FUN_41984f48(param_1,iVar1);
    }
    else if (bVar3 == 2) {
      iVar2 = FUN_419869e0(param_1 + (param_2 + 0x2c) * 4 + 0x28,local_2c,uVar5);
      if (iVar2 == 0) goto LAB_4198522e;
    }
    iVar8 = iVar8 + 1;
  } while( true );
}
