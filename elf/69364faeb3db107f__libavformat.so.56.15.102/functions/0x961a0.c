// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avpriv_aac_parse_header，使用字符串 "BAVCODEC_56"，并访问全局量 LAB_00096200，按多分支选择处理路径。
// 名称：FUN_000961a0
// 地址：0x961a0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_000961a0(byte *param_1,int param_2,undefined4 *param_3)

{
  bool bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  undefined1 auStack_50 [4];
  int local_4c;
  byte *local_3c;
  byte *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  if (param_2 < 0x8001) {
    iVar6 = param_2 + -1;
  }
  else {
    iVar6 = 0x8000;
  }
  pbVar7 = param_1 + iVar6;
  pbVar8 = param_1 + 7;
  if (param_1 < pbVar7) {
    iVar6 = 0;
    bVar1 = false;
    uVar5 = (uint)*param_1;
    local_38 = param_1;
    pbVar4 = param_1 + 1;
    if (param_1 + 1 < pbVar7) {
      do {
        uVar5 = (uint)local_38[1] | uVar5 << 8;
        if ((uVar5 == 0x72f81f4e) && (local_38[2] < 0x37)) {
          iVar6 = iVar6 + 1;
          if (pbVar8 == pbVar4) {
            if (bVar1) {
              return 100;
            }
            bVar1 = true;
          }
          else {
            bVar1 = false;
          }
          if (param_1 + param_2 < local_38 + 0xc) goto LAB_00096200;
          pbVar7 = local_38 + 0x4001;
          if (param_1 + param_2 + -1 <= local_38 + 0x4001) {
            pbVar7 = param_1 + param_2 + -1;
          }
          switch((char)*(undefined2 *)(local_38 + 2)) {
          case '\x01':
            iVar9 = 0x1800;
            *param_3 = "BAVCODEC_56";
            break;
          default:
            goto switchD_00096252_caseD_2;
          case '\x04':
            iVar9 = 0x600;
            *param_3 = "C_2.28";
            break;
          case '\x05':
            iVar9 = 0x600;
            *param_3 = "LIBAVCODEC_56";
            break;
          case '\x06':
          case '\n':
            iVar9 = 0x1200;
            *param_3 = "LIBAVCODEC_56";
            break;
          case '\a':
            local_3c = local_38 + 6;
            local_38 = local_38 + 0xd;
            local_30 = 0x38;
            uStack_2c = 0x40;
            local_34 = 0;
            iVar9 = avpriv_aac_parse_header(&local_3c,auStack_50);
            if (iVar9 < 0) goto switchD_00096252_caseD_2;
            iVar9 = local_4c << 2;
            *param_3 = "IBAVCODEC_56";
            break;
          case '\b':
            iVar9 = 0xc00;
            *param_3 = "C_2.28";
            break;
          case '\t':
            iVar9 = 0x2400;
            *param_3 = "";
            break;
          case '\v':
            iVar9 = 0x800;
            *param_3 = "AVCODEC_56";
            break;
          case '\f':
            iVar9 = 0x1000;
            *param_3 = "AVCODEC_56";
            break;
          case '\r':
            iVar9 = 0x2000;
            *param_3 = "AVCODEC_56";
          }
          pbVar8 = pbVar4 + iVar9;
          if (param_1 + param_2 <= pbVar8) goto LAB_00096200;
          pbVar4 = pbVar8 + -7;
        }
        else {
switchD_00096252_caseD_2:
        }
        pbVar3 = pbVar4 + 1;
        local_38 = pbVar4;
        pbVar4 = pbVar3;
      } while (pbVar3 < pbVar7);
    }
    if (iVar6 != 0) {
LAB_00096200:
      if (iVar6 < 6) {
        uVar2 = 0xc;
      }
      else {
        uVar2 = 0x32;
      }
      return uVar2;
    }
  }
  return 0;
}
