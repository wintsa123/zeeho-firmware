// 功能：实现 xmlCharEncOutput：处理相关业务逻辑；调用 xmlBufAvail、xmlBufUse、xmlBufGrow、FUN_00030df0、xmlBufEnd，使用字符串 "xmlCharEncOutFunc: no output function ! "，并访问全局量 LAB_000325ee，根据条件分支处理。
// 名称：xmlCharEncOutput
// 地址：0x32534
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlCharEncOutput(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  code *pcVar10;
  uint local_68;
  uint local_64;
  undefined4 local_60;
  char acStack_5c [49];
  undefined1 local_2b;

  if ((((param_1 == 0) || (*(int *)(param_1 + 0xc) == 0)) ||
      (iVar7 = *(int *)(param_1 + 0x10), iVar7 == 0)) ||
     (iVar9 = *(int *)(param_1 + 0x14), iVar9 == 0)) {
    iVar7 = -1;
  }
  else {
    iVar8 = 0;
    while( true ) {
      uVar1 = xmlBufAvail(iVar9);
      if (uVar1 != 0) {
        uVar1 = uVar1 - 1;
      }
      if (param_2 != 0) break;
      uVar2 = xmlBufUse(iVar7);
      if (uVar2 == 0) {
        return 0;
      }
      if (0xffff < uVar2) {
        uVar2 = 0x10000;
      }
      if (uVar1 <= uVar2 * 4) {
        xmlBufGrow(iVar9,uVar2 << 2);
        iVar5 = xmlBufAvail(iVar9);
        uVar1 = iVar5 - 1;
      }
      if (0x3ffff < uVar1) {
        uVar1 = 0x40000;
      }
      pcVar10 = *(code **)(*(int *)(param_1 + 0xc) + 8);
      local_68 = uVar2;
      local_64 = uVar1;
      if (pcVar10 == (code *)0x0) {
        iVar5 = *(int *)(*(int *)(param_1 + 0xc) + 0x10);
        if (iVar5 == 0) {
          FUN_00030df0(0x1774,"xmlCharEncOutFunc: no output function !\n");
          return -1;
        }
        uVar3 = xmlBufEnd(iVar9);
        uVar4 = xmlBufContent(iVar7);
        iVar5 = FUN_00030e60(iVar5,uVar3,&local_64,uVar4,&local_68);
        xmlBufShrink(iVar7,local_68);
        xmlBufAddLen(iVar9,local_64);
        if (iVar5 != -1) goto LAB_000325ee;
        if ((int)local_64 < 1) {
          return -3;
        }
        iVar8 = 0;
      }
      else {
        uVar3 = xmlBufEnd(iVar9);
        uVar4 = xmlBufContent(iVar7);
        iVar5 = (*pcVar10)(uVar3,&local_64,uVar4,&local_68);
        if (0 < (int)local_64) {
          xmlBufShrink(iVar7,local_68);
          xmlBufAddLen(iVar9,local_64);
        }
LAB_000325ee:
        if (iVar5 != -2) {
          return iVar5;
        }
        local_60 = xmlBufUse(iVar7);
        pbVar6 = (byte *)xmlBufContent(iVar7);
        iVar5 = xmlGetUTF8Char(pbVar6,&local_60);
        if ((iVar8 != 0) && ((int)local_64 < iVar8)) {
          xmlBufErase(iVar9);
          xmlBufShrink(iVar7,iVar8 - local_64);
          return -1;
        }
        if (iVar5 < 1) {
          snprintf(acStack_5c,0x31,"0x%02X 0x%02X 0x%02X 0x%02X",(uint)*pbVar6,(uint)pbVar6[1],
                   (uint)pbVar6[2],(uint)pbVar6[3]);
          local_2b = 0;
          FUN_00030df0(0x1773,"output conversion failed due to conv error, bytes %s\n",acStack_5c);
          iVar7 = xmlBufGetAllocationScheme(iVar7);
          if (iVar7 == 2) {
            return -2;
          }
          *pbVar6 = 0x20;
          return -2;
        }
        iVar8 = snprintf(acStack_5c,0x14,"&#%d;",iVar5);
        xmlBufShrink(iVar7,local_60);
        xmlBufAddHead(iVar7,acStack_5c,0xffffffff);
      }
    }
    local_68 = 0;
    pcVar10 = *(code **)(*(int *)(param_1 + 0xc) + 8);
    local_64 = uVar1;
    if (pcVar10 == (code *)0x0) {
      iVar7 = *(int *)(*(int *)(param_1 + 0xc) + 0x10);
      if (iVar7 == 0) {
        return 0;
      }
      uVar3 = xmlBufEnd(iVar9);
      FUN_00030e60(iVar7,uVar3,&local_64,0,&local_68);
      xmlBufAddLen(iVar9,local_64);
      iVar7 = 0;
    }
    else {
      uVar3 = xmlBufEnd(iVar9);
      iVar7 = (*pcVar10)(uVar3,&local_64,0,&local_68);
      if (iVar7 < 1) {
        return 0;
      }
      iVar7 = 0;
      xmlBufAddLen(iVar9,local_64);
    }
  }
  return iVar7;
}
