// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b2c4、FUN_0008f540、FUN_0008a950、FUN_0009ca14、FUN_0008f50c，使用字符串 "%*s"，并访问全局量 DAT_000d9a98，根据条件分支处理。
// 名称：FUN_0002f1d4
// 地址：0x2f1d4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0002f1d4(undefined4 param_1,byte *param_2,int param_3,undefined4 param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;

  pbVar6 = param_2;
  iVar7 = param_3;
  if (((((DAT_000d9a98 & 0x2000) == 0) && ((char)DAT_000d9254 != '\0')) && (DAT_000d9248 == param_3)
      ) && (iVar1 = FUN_0008b2c4(param_4,param_5), iVar1 == 0)) {
    if (DAT_000d9254._1_1_ == '\0') {
      FUN_0008f540(&DAT_000bb754);
      DAT_000d9254._0_2_ = CONCAT11(1,(char)DAT_000d9254);
    }
  }
  else {
    DAT_000d9254._0_2_ = 1;
    for (uVar4 = 0; uVar4 < DAT_000d9230; uVar4 = uVar4 + 1) {
      if (uVar4 == 0) {
        (*DAT_000d9238)(param_1,param_2,0);
      }
      else {
        FUN_0008a950("%*s",(byte)DAT_000d9258 - 0x30,&DAT_000a750b,DAT_000d9230,param_1,pbVar6,iVar7
                    );
      }
      iVar1 = DAT_000d9234 + uVar4 * 0x18;
      (**(code **)(iVar1 + 8))(param_3,param_5,*(undefined4 *)(iVar1 + 0xc));
      iVar1 = uVar4 * 0x18 + DAT_000d9234;
      if (*(int *)(iVar1 + 0x10) != 0) {
        uVar2 = (uint)(DAT_000d9248 - param_3) /
                (uint)(int)(char)(&DAT_000a9da2)[*(int *)(iVar1 + 4)];
        FUN_0008a950("%*s",*(int *)(iVar1 + 0x14) * uVar2 + uVar2,&DAT_000a750b);
        FUN_0009ca14(&DAT_000a8dfc,&DAT_000d9120);
        pbVar3 = param_5 + param_3;
        pbVar5 = param_5;
        while (pbVar3 != pbVar5) {
          uVar2 = (uint)*pbVar5;
          if (0x5e < uVar2 - 0x20) {
            uVar2 = 0x2e;
          }
          FUN_0008f50c(uVar2);
          pbVar5 = pbVar5 + 1;
          pbVar6 = pbVar3;
        }
        FUN_0008f50c(0x3c);
      }
      FUN_0008f50c(10);
    }
  }
  return;
}
