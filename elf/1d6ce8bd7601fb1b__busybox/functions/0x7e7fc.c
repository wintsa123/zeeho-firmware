// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976f2、FUN_00090798，操作全局量 DAT_000d9a84，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007e7fc
// 地址：0x7e7fc
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0007e7fc(byte *param_1,uint param_2)

{
  byte *pbVar1;
  undefined4 uVar2;
  byte *pbVar4;
  byte *pbVar3;
  int iVar5;

  iVar5 = 0;
  pbVar3 = param_1;
  do {
    if ((*param_1 == 0x20) || (*param_1 == 9)) {
      uVar2 = FUN_000976f2(param_1);
      FUN_00090798(param_1,uVar2);
    }
    if ((*pbVar3 == param_2) || (pbVar4 = pbVar3, *pbVar3 == 0)) {
      pbVar1 = pbVar3;
      do {
        pbVar4 = pbVar1;
        if (param_1 == pbVar4) break;
        pbVar1 = pbVar4 + -1;
      } while ((*pbVar1 == 0x20) || (*pbVar1 == 9));
      if (pbVar3 != pbVar4) {
        FUN_00090798(pbVar4,pbVar3);
      }
      iVar5 = iVar5 + 1;
      param_1 = pbVar4 + 1;
      if (*pbVar3 == 0) {
        *(byte **)(DAT_000d9a84 + 0x60) = param_1;
        return iVar5;
      }
      *pbVar4 = 0;
    }
    pbVar3 = pbVar4 + 1;
  } while( true );
}
