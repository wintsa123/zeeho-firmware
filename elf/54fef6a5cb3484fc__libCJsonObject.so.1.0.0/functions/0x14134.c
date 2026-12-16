// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strchr、sprintf，使用字符串 ""\\\b\f \r\t"，并访问全局量 LAB_00014170，按多分支选择处理路径。
// 名称：FUN_00014134
// 地址：0x14134
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

undefined1 * FUN_00014134(byte *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  undefined1 *puVar4;
  uint extraout_r2;
  uint uVar5;
  uint extraout_r2_00;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  bool bVar9;
  bool bVar10;

  iVar2 = 3;
  if (*param_1 != 0) {
    iVar2 = 0;
    uVar5 = (uint)*param_1;
    pbVar8 = param_1;
    do {
      while (pcVar3 = strchr("\"\\\b\f\n\r\t",uVar5), pcVar3 != (char *)0x0) {
        pbVar8 = pbVar8 + 1;
        uVar5 = (uint)*pbVar8;
        iVar2 = iVar2 + 2;
        if (uVar5 == 0) goto LAB_00014170;
      }
      pbVar8 = pbVar8 + 1;
      if (uVar5 < 0x20) {
        iVar2 = iVar2 + 6;
      }
      else {
        iVar2 = iVar2 + 1;
      }
      uVar5 = (uint)*pbVar8;
    } while (*pbVar8 != 0);
LAB_00014170:
    iVar2 = iVar2 + 3;
  }
  puVar4 = (undefined1 *)(*DAT_0002a0f8)(iVar2);
  if (puVar4 != (undefined1 *)0x0) {
    *puVar4 = 0x22;
    bVar1 = *param_1;
    pbVar8 = puVar4 + 1;
    uVar5 = extraout_r2;
    while (uVar6 = (uint)bVar1, uVar6 != 0) {
      bVar10 = 0x21 < uVar6;
      bVar9 = uVar6 != 0x22;
      if (bVar9) {
        bVar10 = 0x1e < uVar6;
      }
      if (bVar10 && (bVar9 && uVar6 != 0x1f)) {
        uVar5 = 1;
      }
      if (!bVar10 || (!bVar9 || uVar6 == 0x1f)) {
        uVar5 = 0;
      }
      if (uVar6 == 0x5c) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 & 1;
      }
      if (uVar5 == 0) {
        *pbVar8 = 0x5c;
        uVar5 = (uint)*param_1;
        if (uVar5 < 0x23) {
          if (uVar5 < 8) {
switchD_000141cc_caseD_b:
            pbVar7 = pbVar8 + 6;
            sprintf((char *)(pbVar8 + 1),"u%04x",uVar5,uVar6,param_4);
            uVar5 = extraout_r2_00;
          }
          else {
            uVar6 = uVar5 - 8;
            switch(uVar5) {
            case 8:
              pbVar7 = pbVar8 + 2;
              pbVar8[1] = 0x62;
              break;
            case 9:
              pbVar8[1] = 0x74;
              pbVar7 = pbVar8 + 2;
              break;
            case 10:
              pbVar7 = pbVar8 + 2;
              pbVar8[1] = 0x6e;
              break;
            default:
              goto switchD_000141cc_caseD_b;
            case 0xc:
              pbVar7 = pbVar8 + 2;
              pbVar8[1] = 0x66;
              break;
            case 0xd:
              pbVar7 = pbVar8 + 2;
              pbVar8[1] = 0x72;
              break;
            case 0x22:
              pbVar7 = pbVar8 + 2;
              pbVar8[1] = 0x22;
            }
          }
        }
        else {
          if (uVar5 != 0x5c) goto switchD_000141cc_caseD_b;
          pbVar8[1] = *param_1;
          pbVar7 = pbVar8 + 2;
        }
      }
      else {
        pbVar7 = pbVar8 + 1;
        *pbVar8 = bVar1;
      }
      bVar1 = param_1[1];
      pbVar8 = pbVar7;
      param_1 = param_1 + 1;
    }
    *pbVar8 = 0x22;
    pbVar8[1] = 0;
  }
  return puVar4;
}
