// 功能：实现 av_small_strptime：处理相关业务逻辑；调用 av_isspace、av_isdigit，操作全局量 LAB_00029c60，按多分支选择处理路径，包含循环遍历。
// 名称：av_small_strptime
// 地址：0x29c1c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

byte * av_small_strptime(byte *param_1,byte *param_2,uint *param_3)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;

  do {
    while( true ) {
      while( true ) {
        pbVar7 = param_2 + 1;
        bVar1 = *param_2;
        iVar4 = av_isspace(bVar1);
        if (iVar4 == 0) break;
        pbVar3 = param_1;
        do {
          param_1 = pbVar3;
          iVar4 = av_isspace(*param_1);
          pbVar3 = param_1 + 1;
          param_2 = pbVar7;
        } while (iVar4 != 0);
      }
      if (bVar1 == 0) {
        return param_1;
      }
      pbVar7 = param_2 + 1;
      if (bVar1 == 0x25) break;
LAB_00029c60:
      if (*param_1 != bVar1) {
        return (byte *)0x0;
      }
      param_1 = param_1 + 1;
      param_2 = pbVar7;
    }
    uVar5 = (uint)param_2[1];
    pbVar7 = param_2 + 2;
    if (uVar5 == 0x25) goto LAB_00029c60;
    if (0x25 < (uVar5 - 0x48 & 0xff)) {
      return (byte *)0x0;
    }
    param_2 = pbVar7;
    switch(uVar5 - 0x48) {
    case 0:
    case 2:
      bVar1 = *param_1;
      if (uVar5 == 0x48) {
        uVar5 = 0x17;
      }
      else {
        uVar5 = 0x7fffffff;
      }
      iVar4 = av_isdigit((uint)bVar1);
      if (iVar4 == 0) {
        return (byte *)0x0;
      }
      bVar2 = param_1[1];
      uVar8 = bVar1 - 0x30;
      iVar4 = av_isdigit((uint)bVar2);
      pbVar7 = param_1 + 1;
      if (iVar4 != 0) {
        pbVar7 = param_1 + 2;
        uVar8 = (uVar8 * 10 + (uint)bVar2) - 0x30;
      }
      if (pbVar7 == param_1) {
        return (byte *)0x0;
      }
      if (uVar5 < uVar8) {
        return (byte *)0x0;
      }
      param_3[2] = uVar8;
      param_1 = pbVar7;
      break;
    default:
      return (byte *)0x0;
    case 5:
      bVar1 = *param_1;
      iVar4 = av_isdigit((uint)bVar1);
      if (iVar4 == 0) {
        return (byte *)0x0;
      }
      bVar2 = param_1[1];
      uVar5 = bVar1 - 0x30;
      iVar4 = av_isdigit((uint)bVar2);
      pbVar7 = param_1 + 1;
      if (iVar4 != 0) {
        pbVar7 = param_1 + 2;
        uVar5 = (uVar5 * 10 + (uint)bVar2) - 0x30;
      }
      if (pbVar7 == param_1) {
        return (byte *)0x0;
      }
      if (0x3b < uVar5) {
        return (byte *)0x0;
      }
      param_3[1] = uVar5;
      param_1 = pbVar7;
      break;
    case 0xb:
      bVar1 = *param_1;
      iVar4 = av_isdigit((uint)bVar1);
      if (iVar4 == 0) {
        return (byte *)0x0;
      }
      bVar2 = param_1[1];
      uVar5 = bVar1 - 0x30;
      iVar4 = av_isdigit((uint)bVar2);
      pbVar7 = param_1 + 1;
      if (iVar4 != 0) {
        pbVar7 = param_1 + 2;
        uVar5 = (uVar5 * 10 + (uint)bVar2) - 0x30;
      }
      if (pbVar7 == param_1) {
        return (byte *)0x0;
      }
      if (0x3b < uVar5) {
        return (byte *)0x0;
      }
      *param_3 = uVar5;
      param_1 = pbVar7;
      break;
    case 0x11:
      bVar1 = *param_1;
      iVar4 = av_isdigit((uint)bVar1);
      if (iVar4 == 0) {
        return (byte *)0x0;
      }
      bVar2 = param_1[1];
      uVar5 = bVar1 - 0x30;
      iVar4 = av_isdigit((uint)bVar2);
      pbVar7 = param_1 + 1;
      if (iVar4 != 0) {
        bVar1 = param_1[2];
        uVar5 = (uVar5 * 10 + (uint)bVar2) - 0x30;
        iVar4 = av_isdigit((uint)bVar1);
        pbVar7 = param_1 + 2;
        if (iVar4 != 0) {
          bVar2 = param_1[3];
          uVar5 = (uVar5 * 10 + (uint)bVar1) - 0x30;
          iVar4 = av_isdigit((uint)bVar2);
          pbVar7 = param_1 + 3;
          if (iVar4 != 0) {
            pbVar7 = param_1 + 4;
            uVar5 = (uVar5 * 10 + (uint)bVar2) - 0x30;
          }
        }
      }
      if (pbVar7 == param_1) {
        return (byte *)0x0;
      }
      if (9999 < uVar5) {
        return (byte *)0x0;
      }
      param_3[5] = uVar5 - 0x76c;
      param_1 = pbVar7;
      break;
    case 0x1c:
      bVar1 = *param_1;
      iVar4 = av_isdigit((uint)bVar1);
      if (iVar4 == 0) {
        return (byte *)0x0;
      }
      bVar2 = param_1[1];
      uVar5 = bVar1 - 0x30;
      iVar4 = av_isdigit((uint)bVar2);
      pbVar7 = param_1 + 1;
      if (iVar4 != 0) {
        pbVar7 = param_1 + 2;
        uVar5 = (uVar5 * 10 + (uint)bVar2) - 0x30;
      }
      if (pbVar7 == param_1) {
        return (byte *)0x0;
      }
      if (0x1e < uVar5 - 1) {
        return (byte *)0x0;
      }
      param_3[3] = uVar5;
      param_1 = pbVar7;
      break;
    case 0x25:
      bVar1 = *param_1;
      iVar4 = av_isdigit((uint)bVar1);
      if (iVar4 == 0) {
        return (byte *)0x0;
      }
      bVar2 = param_1[1];
      iVar6 = bVar1 - 0x30;
      iVar4 = av_isdigit((uint)bVar2);
      pbVar7 = param_1 + 1;
      if (iVar4 != 0) {
        pbVar7 = param_1 + 2;
        iVar6 = iVar6 * 10 + (uint)bVar2 + -0x30;
      }
      if (pbVar7 == param_1) {
        return (byte *)0x0;
      }
      if (0xb < iVar6 - 1U) {
        return (byte *)0x0;
      }
      param_3[4] = iVar6 - 1U;
      param_1 = pbVar7;
    }
  } while( true );
}
