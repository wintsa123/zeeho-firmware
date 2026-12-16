// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000950ae、FUN_0004fec8、FUN_00094fe4、FUN_0008b864、FUN_00095028，使用字符串 "syntax error: unterminated %s"，并访问全局量 LAB_00050058，按多分支选择处理路径。
// 名称：FUN_0005003c
// 地址：0x5003c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0005003c(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;

  uVar1 = FUN_000950ae(param_2);
  if (((uVar1 | 0x20) - 0x61 & 0xff) < 0x1a) {
LAB_00050058:
    uVar1 = FUN_0004fec8(param_2);
    FUN_00094fe4(param_1,3);
    while( true ) {
      FUN_00094fe4(param_1,param_3 | uVar1);
      uVar1 = FUN_000950ae(param_2);
      if (((9 < (uVar1 & 0xff) - 0x30) && (0x19 < (uVar1 & 0xff | 0x20) - 0x61)) && (uVar1 != 0x5f))
      break;
      param_3 = 0;
      uVar1 = FUN_0004fec8(param_2);
    }
  }
  else {
    if (9 < (uVar1 - 0x30 & 0xff)) {
      if (uVar1 == 0x7b) {
        FUN_00094fe4(param_1,3);
        do {
          FUN_0004fec8(param_2);
          uVar1 = FUN_0004fec8(param_2);
          if (uVar1 != 0x5c) {
            if (uVar1 == 0xffffffff) goto LAB_00050162;
            iVar2 = FUN_0008b864(&DAT_000b071a,uVar1);
            if (iVar2 != 0) goto LAB_0005017c;
            break;
          }
          iVar2 = FUN_00095028(param_2);
        } while (iVar2 == 10);
        if ((9 < (uVar1 & 0xff) - 0x30) && (0x19 < (uVar1 & 0xff | 0x20) - 0x61)) {
LAB_00050162:
          FUN_000974ac("syntax error: unterminated %s","${name}");
          return 0;
        }
LAB_0005017c:
        uVar4 = uVar1 & 0xff;
        uVar1 = uVar1 | param_3;
        while( true ) {
          FUN_00094fe4(param_1,uVar1);
          uVar1 = FUN_0004fec8(param_2);
          if (uVar1 == 0x7d) break;
          if (((9 < (uVar1 & 0xff) - 0x30) && (0x19 < (uVar1 & 0xff | 0x20) - 0x61)) &&
             (uVar1 != 0x5f)) {
            iVar2 = FUN_0008b864(&DAT_000b0723,uVar1);
            if ((iVar2 == 0) && ((uVar4 != 0x23 || (iVar2 = FUN_00095028(param_2), iVar2 != 0x7d))))
            goto LAB_00050162;
            if (uVar1 == 0x3a) {
              uVar4 = 0x7d3a;
              uVar3 = FUN_00095028(param_2);
              iVar2 = FUN_0008b864(&DAT_000b0727,uVar3);
              if (iVar2 != 0) {
                uVar4 = 0x7d;
              }
            }
            else if (uVar1 == 0x2f) {
              iVar2 = FUN_00095028(param_2);
              if (iVar2 == 0x2f) {
                uVar4 = 0x7d2f;
                uVar1 = 0x5c;
                FUN_0004fec8(param_2);
              }
              else {
                uVar4 = 0x7d2f;
              }
            }
            else {
              uVar4 = 0x7d;
            }
            FUN_00094fe4(param_1,uVar1);
            goto LAB_00050210;
          }
          uVar4 = 0;
        }
        goto LAB_000500c0;
      }
      if (0x7b < (int)uVar1) goto switchD_000500e8_caseD_22;
      if (uVar1 == 0x5f) goto LAB_00050058;
      if (0x5f < (int)uVar1) goto switchD_000500e8_caseD_22;
      if ((int)uVar1 < 0x2b) {
        if ((int)uVar1 < 0x21) {
switchD_000500e8_caseD_22:
          FUN_0004f854(param_1,0x24);
          return 1;
        }
        switch(uVar1) {
        case 0x21:
        case 0x23:
        case 0x24:
        case 0x2a:
          goto switchD_000500e8_caseD_21;
        default:
          goto switchD_000500e8_caseD_22;
        case 0x28:
          FUN_0004fec8(param_2);
          iVar2 = FUN_000950ae(param_2);
          if (iVar2 == 0x28) {
            FUN_0004fec8(param_2);
            FUN_00094fe4(param_1,3);
            FUN_00094fe4(param_1,0x2b);
            uVar3 = 0xa9;
          }
          else {
            FUN_00094fe4(param_1,3);
            FUN_00094fe4(param_1,param_3 | 0x60);
            uVar3 = 0x29;
          }
          iVar2 = FUN_0004ff24(param_1,param_2,uVar3);
          if (iVar2 == 0) {
            return 0;
          }
          goto LAB_000500c0;
        }
      }
      if (1 < uVar1 - 0x3f) goto switchD_000500e8_caseD_22;
    }
switchD_000500e8_caseD_21:
    uVar1 = FUN_0004fec8(param_2);
    FUN_00094fe4(param_1,3);
    FUN_00094fe4(param_1,param_3 | uVar1);
  }
LAB_000500c0:
  FUN_00094fe4(param_1,3);
  return 1;
LAB_00050210:
  uVar1 = FUN_0004ff24(param_1,param_2,uVar4);
  if ((uVar1 & 0xff) == 0) {
    return 0;
  }
  if ((uVar4 & 32000) == 0) goto LAB_000500c0;
  FUN_00094fe4(param_1,3);
  if ((uVar4 & 0xff) != (uVar1 & 0xff)) {
    if (uVar4 == 0x7d3a) {
      uVar3 = FUN_0008b934("999999999");
      FUN_00094fa2(param_1,"999999999",uVar3);
    }
    goto LAB_000500c0;
  }
  uVar4 = 0x7d;
  goto LAB_00050210;
}
