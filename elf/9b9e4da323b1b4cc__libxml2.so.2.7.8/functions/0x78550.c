// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00076718、FUN_00077a78、FUN_000782a6，使用字符串 "minOccurs"，并访问全局量 LAB_000785ca，根据条件分支处理。
// 名称：FUN_00078550
// 地址：0x78550
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_00078550(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;

  iVar2 = FUN_00076718(param_2,"minOccurs",param_3,param_4,param_1,param_2,param_3,param_4);
  if (iVar2 != 0) {
    pbVar3 = (byte *)FUN_00077a78(param_1 + 0x50,iVar2);
    pbVar1 = pbVar3;
    do {
      pbVar6 = pbVar1;
      uVar5 = (uint)(byte)(*pbVar6 - 9);
      if (0x17 < uVar5) {
        if (*pbVar6 == 0) goto LAB_000785ca;
        break;
      }
      pbVar1 = pbVar6 + 1;
    } while ((int)((0x800013U >> uVar5) << 0x1f) < 0);
    iVar4 = 0;
    while( true ) {
      if (9 < (*pbVar6 - 0x30 & 0xff)) break;
      iVar4 = iVar4 * 10 + (*pbVar6 - 0x30);
      pbVar6 = pbVar6 + 1;
    }
    pbVar6 = pbVar6 + -1;
    do {
      pbVar6 = pbVar6 + 1;
      uVar5 = (uint)(byte)(*pbVar6 - 9);
      if (0x17 < uVar5) {
        if (*pbVar6 == 0) {
          if (param_3 == -1) {
            return iVar4;
          }
          if (iVar4 <= param_3) {
            return iVar4;
          }
        }
        break;
      }
    } while ((int)((0x800013U >> uVar5) << 0x1f) < 0);
LAB_000785ca:
    FUN_000782a6(param_1,0xbdd,iVar2,0,param_4,pbVar3,0,0);
  }
  return 1;
}
