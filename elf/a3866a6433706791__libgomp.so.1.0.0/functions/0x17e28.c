// 功能：内部函数：作为内部辅助例程执行数据处理；调用 getenv、__ctype_b_loc、strncasecmp、FUN_00019fb0，使用字符串 "true"，并访问全局量 DAT_00030048，根据条件分支处理。
// 名称：FUN_00017e28
// 地址：0x17e28
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00017e28(char *param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  byte *pbVar2;
  ushort **ppuVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  ushort *puVar8;

  pbVar2 = (byte *)getenv(param_1);
  if (pbVar2 != (byte *)0x0) {
    ppuVar3 = __ctype_b_loc();
    puVar8 = *ppuVar3;
    do {
      pbVar7 = pbVar2;
      pbVar2 = pbVar7 + 1;
    } while ((int)((uint)puVar8[*pbVar7] << 0x12) < 0);
    iVar4 = strncasecmp((char *)pbVar7,"true",4);
    if (iVar4 == 0) {
      pbVar7 = pbVar7 + 4;
      *param_2 = 1;
    }
    else {
      iVar4 = strncasecmp((char *)pbVar7,"false",5);
      if (iVar4 == 0) {
        pbVar7 = pbVar7 + 5;
        *param_2 = 0;
      }
      else {
        pbVar7 = &DAT_00030048;
      }
    }
    uVar6 = (uint)*pbVar7;
    uVar5 = (uint)puVar8[uVar6];
    uVar1 = uVar5 << 0x12;
    while ((int)uVar1 < 0) {
      pbVar7 = pbVar7 + 1;
      uVar6 = (uint)*pbVar7;
      uVar5 = (uint)puVar8[uVar6] << 0x12;
      uVar1 = uVar5;
    }
    if (uVar6 != 0) {
      FUN_00019fb0("Invalid value for environment variable %s",param_1,uVar5,param_4);
      return;
    }
  }
  return;
}
