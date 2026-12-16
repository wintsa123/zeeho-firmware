// 功能：实现 DeconstructServiceName：处理相关业务逻辑；调用 debugf_，使用字符串 "DeconstructServiceName: FQDN empty!"，并访问全局量 LAB_00152276，根据条件分支处理。
// 名称：DeconstructServiceName
// 地址：0x152214
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 DeconstructServiceName(byte *param_1,int param_2,int param_3,byte *param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  int iVar8;
  byte *pbVar9;

  uVar5 = (uint)*param_1;
  if (uVar5 == 0) {
    debugf_("DeconstructServiceName: FQDN empty!");
    return 0;
  }
  if (0x3f < uVar5) {
    debugf_("DeconstructServiceName: Instance name too long");
    return 0;
  }
  puVar7 = (undefined1 *)(param_2 + -1);
  uVar6 = uVar5;
  pbVar1 = param_1;
  while( true ) {
    puVar7 = puVar7 + 1;
    *puVar7 = (char)uVar6;
    if (puVar7 == (undefined1 *)(param_2 + uVar5)) break;
    pbVar1 = pbVar1 + 1;
    uVar6 = (uint)*pbVar1;
  }
  uVar6 = (uint)param_1[uVar5 + 1];
  pbVar1 = param_1 + uVar5 + 1;
  if (uVar6 == 0) {
    debugf_("DeconstructServiceName: FQDN contains only one label!");
    return 0;
  }
  if (0x3f < uVar6) {
    debugf_("DeconstructServiceName: Application protocol name too long");
    return 0;
  }
  if (pbVar1[1] != 0x5f) {
    debugf_("DeconstructServiceName: No _ at start of application protocol");
    return 0;
  }
  puVar7 = (undefined1 *)(param_3 + -1);
  uVar5 = uVar6;
  pbVar2 = pbVar1;
  while( true ) {
    puVar7 = puVar7 + 1;
    *puVar7 = (char)uVar5;
    if (puVar7 == (undefined1 *)(param_3 + uVar6)) break;
    pbVar2 = pbVar2 + 1;
    uVar5 = (uint)*pbVar2;
  }
  iVar8 = uVar6 + 1;
  pbVar2 = pbVar1 + iVar8;
  if (pbVar1[iVar8] == 0) {
    debugf_("DeconstructServiceName: FQDN contains only two labels!");
    return 0;
  }
  if ((pbVar1[iVar8] == 4) && (pbVar2[1] == 0x5f)) {
    if ((pbVar2[2] | 0x20) == 0x75) {
      if ((pbVar2[3] | 0x20) != 100) goto LAB_00152276;
    }
    else if (((pbVar2[2] | 0x20) != 0x74) || ((pbVar2[3] | 0x20) != 99)) goto LAB_00152276;
    if ((pbVar2[4] | 0x20) == 0x70) {
      pbVar9 = (byte *)(param_3 + iVar8) + 5;
      bVar4 = 4;
      pbVar3 = (byte *)(param_3 + iVar8);
      pbVar1 = pbVar2;
      while( true ) {
        *pbVar3 = bVar4;
        if (pbVar9 == pbVar3 + 1) break;
        pbVar1 = pbVar1 + 1;
        bVar4 = *pbVar1;
        pbVar3 = pbVar3 + 1;
      }
      pbVar2 = pbVar2 + 5;
      *pbVar9 = 0;
      while( true ) {
        uVar5 = (uint)*pbVar2;
        if (uVar5 == 0) {
          *param_4 = *pbVar2;
          return 1;
        }
        if (0x3f < uVar5) break;
        if (param_1 + 0x100 <= pbVar2 + uVar5 + 2) {
          debugf_("DeconstructServiceName: Total service domain too long");
          return 0;
        }
        pbVar3 = param_4 + -1;
        uVar6 = uVar5;
        pbVar1 = pbVar2;
        while( true ) {
          pbVar3 = pbVar3 + 1;
          *pbVar3 = (byte)uVar6;
          if (pbVar3 == param_4 + uVar5) break;
          pbVar1 = pbVar1 + 1;
          uVar6 = (uint)*pbVar1;
        }
        pbVar2 = pbVar2 + uVar5 + 1;
        param_4 = param_4 + uVar5 + 1;
      }
      debugf_("DeconstructServiceName: Label in service domain too long");
      return 0;
    }
  }
LAB_00152276:
  debugf_("DeconstructServiceName: Transport protocol must be _udp or _tcp");
  return 0;
}
