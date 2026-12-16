// 功能：实现 TEST_Render_Span：检查条件或比较数据并返回判断结果；调用 TEST_Transform_Rectangles、direct_debug_at_always、s、dfb_gfxcard_fillrectangles，使用字符串 "%s( %p [%u] ) "，并访问全局量 LAB_0001183e，根据条件分支处理。
// 名称：TEST_Render_Span
// 地址：0x1165c
// 组件：libiwater_default.so
// 反编译器：Ghidra 12.2

undefined4 TEST_Render_Span(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined ****ppppuVar2;
  undefined ***pppuVar3;
  undefined ****ppppuVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  undefined ***pppuVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  uint auStack_48 [4];
  undefined ****local_38 [3];
  int local_2c;

  uVar6 = (uint)((ulonglong)param_4 * 0xaaaaaaab >> 0x20) & 0x1ffffffe;
  uVar11 = *(uint *)(direct_config + 4);
  puVar7 = auStack_48 + uVar6 * -2;
  local_38[2] = (undefined ****)(local_38 + uVar6 * -2);
  local_2c = param_1;
  if (uVar11 < 0xe) {
    if (param_4 == 0) {
LAB_0001183e:
      uVar10 = 0;
      TEST_Transform_Rectangles(local_2c + 0x114,local_38[2]);
      goto LAB_00011798;
    }
  }
  else {
    *puVar7 = param_4;
    direct_debug_at_always
              (&PTR_s_IWater_Interface_0002b0e0,"%s( %p [%u] )\n","TEST_Render_Span",param_3);
    uVar11 = *(uint *)(direct_config + 4);
    if (param_4 == 0) {
      if (0xd < uVar11) {
        direct_debug_at_always(&PTR_s_IWater_Interface_0002b0e0,"  -> %d rects\n",0);
      }
      goto LAB_0001183e;
    }
  }
  uVar5 = 0;
  ppppuVar4 = local_38[2];
  uVar10 = 0;
  do {
    uVar9 = uVar10;
    iVar1 = uVar5 * 4;
    pppuVar3 = *(undefined ****)(param_3 + uVar5 * 4);
    uVar10 = uVar9 + 1;
    pppuVar8 = *(undefined ****)(param_3 + 4 + uVar5 * 4);
    uVar5 = uVar5 + 3;
    ppppuVar4[2] = *(undefined ****)(param_3 + 8 + iVar1);
    ppppuVar4[3] = (undefined ***)0x1;
    *ppppuVar4 = pppuVar3;
    ppppuVar4[1] = pppuVar8;
    ppppuVar4 = ppppuVar4 + 4;
  } while (uVar5 < param_4);
  if (0xd < uVar11) {
    direct_debug_at_always(&PTR_s_IWater_Interface_0002b0e0,"  -> %d rects\n",uVar10);
  }
  local_38[0] = local_38[2];
  local_38[1] = (undefined ****)&PTR_s_IWater_Interface_0002b0e0;
  uVar11 = 0;
  ppppuVar4 = local_38[2];
  do {
    while (ppppuVar2 = local_38[1], *(uint *)(direct_config + 4) < 0xe) {
      bVar12 = uVar9 == uVar11;
      ppppuVar4 = ppppuVar4 + 4;
      uVar11 = uVar11 + 1;
      if (bVar12) goto LAB_0001173e;
    }
    pppuVar8 = ppppuVar4[1];
    pppuVar3 = *ppppuVar4;
    auStack_48[uVar6 * -2 + 2] = uVar11;
    auStack_48[uVar6 * -2 + 1] = (uint)ppppuVar4[3];
    *puVar7 = (uint)ppppuVar4[2];
    direct_debug_at_always(ppppuVar2,"  -> %4d,%4d - %4dx%4d [%d]\n",pppuVar3,pppuVar8);
    bVar12 = uVar9 != uVar11;
    uVar11 = uVar11 + 1;
    ppppuVar4 = ppppuVar4 + 4;
  } while (bVar12);
LAB_0001173e:
  ppppuVar4 = local_38[0];
  TEST_Transform_Rectangles(local_2c + 0x114,local_38[2],uVar10);
  local_38[1] = (undefined ****)&PTR_s_IWater_Interface_0002b0e0;
  uVar11 = 0;
  do {
    while (ppppuVar2 = local_38[1], *(uint *)(direct_config + 4) < 0xe) {
      bVar12 = uVar9 == uVar11;
      ppppuVar4 = ppppuVar4 + 4;
      uVar11 = uVar11 + 1;
      if (bVar12) goto LAB_00011798;
    }
    pppuVar8 = ppppuVar4[1];
    pppuVar3 = *ppppuVar4;
    auStack_48[uVar6 * -2 + 2] = uVar11;
    auStack_48[uVar6 * -2 + 1] = (uint)ppppuVar4[3];
    *puVar7 = (uint)ppppuVar4[2];
    direct_debug_at_always(ppppuVar2,"  -> %4d,%4d - %4dx%4d [%d]\n",pppuVar3,pppuVar8);
    bVar12 = uVar9 != uVar11;
    uVar11 = uVar11 + 1;
    ppppuVar4 = ppppuVar4 + 4;
  } while (bVar12);
LAB_00011798:
  if ((((*(char *)(local_2c + 0x404c) != *(char *)(local_2c + 0x454)) ||
       (*(char *)(local_2c + 0x404d) != *(char *)(local_2c + 0x455))) ||
      (*(char *)(local_2c + 0x404e) != *(char *)(local_2c + 0x456))) ||
     (*(char *)(local_2c + 0x404f) != *(char *)(local_2c + 0x457))) {
    *(char *)(local_2c + 0x404c) = *(char *)(local_2c + 0x454);
    *(char *)(local_2c + 0x404d) = *(char *)(local_2c + 0x455);
    *(char *)(local_2c + 0x404e) = *(char *)(local_2c + 0x456);
    *(char *)(local_2c + 0x404f) = *(char *)(local_2c + 0x457);
    *(uint *)(local_2c + 0x402c) = *(uint *)(local_2c + 0x402c) | 8;
  }
  dfb_gfxcard_fillrectangles(local_38[2],uVar10);
  return 0;
}
