// 功能：处理 SDP ServiceSearchAttributeRequest：结合服务搜索模式与属性 ID 列表生成匹配记录及其筛选属性响应。
// 名称：sdp_handle_service_search_attribute_request
// 地址：0x6224c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint sdp_handle_service_search_attribute_request(int param_1,short param_2)

{
  byte bVar1;
  undefined2 uVar2;
  ushort uVar3;
  short sVar4;
  ushort uVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  short sVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  bool bVar18;
  uint local_48;
  uint local_40;
  ushort local_2a [3];

  iVar15 = param_1 + 5;
  uVar2 = big_endian_read_16(param_1,1);
  uVar3 = de_get_len(iVar15);
  iVar13 = uVar3 + 7;
  uVar7 = big_endian_read_16(param_1,uVar3 + 5);
  iVar17 = param_1 + iVar13;
  uVar3 = de_get_len(iVar17);
  local_40 = (uint)(ushort)(param_2 - 0xc);
  if ((uVar7 & 0xffff) <= (uint)(ushort)(param_2 - 0xc)) {
    local_40 = uVar7 & 0xffff;
  }
  iVar13 = iVar13 + (uint)uVar3;
  iVar14 = param_1 + iVar13;
  if (*(char *)(param_1 + iVar13) == '\x04') {
    uVar3 = big_endian_read_16(iVar14,1);
    uVar5 = big_endian_read_16(iVar14,3);
    uVar7 = (uint)uVar5;
    if (uVar3 != 0 || uVar7 != 0) {
      local_48 = 7;
      uVar16 = 8;
      uVar10 = 7;
      uVar8 = 3;
      uVar12 = 0;
      goto LAB_0006232a;
    }
  }
  if (DAT_0015a344 == (int *)0x0) {
    sVar11 = 0;
  }
  else {
    sVar11 = 0;
    piVar9 = DAT_0015a344;
    do {
      while (iVar13 = sdp_record_matches_service_search_pattern(piVar9[2],iVar15), iVar13 != 0) {
        sVar4 = sdp_get_filtered_size(piVar9[2],iVar17);
        piVar9 = (int *)*piVar9;
        sVar11 = sVar11 + sVar4 + 3;
        if (piVar9 == (int *)0x0) goto LAB_000622ce;
      }
      piVar9 = (int *)*piVar9;
    } while (piVar9 != (int *)0x0);
  }
LAB_000622ce:
  uVar7 = 0;
  local_40 = local_40 - 3 & 0xffff;
  de_store_descriptor_with_len(&DAT_0015a353,6,6,sVar11);
  local_48 = 10;
  uVar10 = 10;
  uVar16 = 0xb;
  uVar8 = 6;
  uVar12 = 3;
  uVar3 = 0;
LAB_0006232a:
  if (DAT_0015a344 != (int *)0x0) {
    uVar5 = 0;
    bVar1 = 1;
    piVar9 = DAT_0015a344;
    local_48 = uVar10;
    do {
      if ((uVar3 <= uVar5) &&
         (iVar13 = sdp_record_matches_service_search_pattern(piVar9[2],iVar15), iVar13 != 0)) {
        if (uVar7 == 0) {
          uVar6 = sdp_get_filtered_size(piVar9[2],iVar17);
          bVar18 = (bool)(bVar1 ^ 1);
          if (uVar6 + 2 < local_40) {
            bVar18 = false;
          }
          if (!bVar18) {
            de_store_descriptor_with_len(&DAT_0015a34c + local_48,6);
            local_48 = local_48 + 3 & 0xffff;
            local_40 = local_40 - 3 & 0xffff;
            goto LAB_000623b2;
          }
          uVar7 = 0;
        }
        else {
LAB_000623b2:
          iVar13 = sdp_filter_attributes_in_attributeIDList
                             (piVar9[2],iVar17,uVar7,local_40,local_2a,&DAT_0015a34c + local_48);
          uVar8 = (uint)local_2a[0];
          local_48 = local_48 + uVar8 & 0xffff;
          if (iVar13 != 0) {
            uVar7 = 0;
            bVar1 = 0;
            local_40 = local_40 - uVar8 & 0xffff;
            goto LAB_00062456;
          }
          uVar7 = uVar7 + uVar8 & 0xffff;
        }
        (&DAT_0015a34c)[local_48] = 4;
        big_endian_store_16(&DAT_0015a34c,local_48 + 1 & 0xffff,uVar5);
        uVar12 = local_48 - 7 & 0xffff;
        big_endian_store_16(&DAT_0015a34c,local_48 + 3 & 0xffff,uVar7);
        uVar16 = local_48 + 5 & 0xffff;
        uVar8 = local_48;
        goto LAB_00062416;
      }
LAB_00062456:
      piVar9 = (int *)*piVar9;
      uVar5 = uVar5 + 1;
    } while (piVar9 != (int *)0x0);
    uVar12 = local_48 - 7 & 0xffff;
    uVar16 = local_48 + 1 & 0xffff;
    uVar8 = local_48 - 4 & 0xffff;
  }
  (&DAT_0015a34c)[local_48] = 0;
LAB_00062416:
  DAT_0015a34c = 7;
  big_endian_store_16(&DAT_0015a34c,1,uVar2);
  big_endian_store_16(&DAT_0015a34c,3,uVar8);
  big_endian_store_16(&DAT_0015a34c,5,uVar12);
  return uVar16;
}
