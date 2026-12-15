// 功能：实现 rtw_chset_chk_non_ocp_finish：处理相关业务逻辑；调用 rtw_get_offset_by_chbw、rtw_get_center_ch、rtw_get_op_chs_by_cch_bw、rtw_chset_search_ch、_rtw_get_current_time，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rtw_chset_chk_non_ocp_finish
// 地址：0x2d986
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_chset_chk_non_ocp_finish(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar8;
  undefined1 *puVar7;
  int iVar9;
  int iVar10;
  char cVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  byte local_29;
  undefined1 *local_28;
  undefined1 local_21;

  cVar11 = '\x03';
  do {
    if (*(char *)(param_1 + 0x18) != '\0') {
      iVar10 = 0;
      iVar9 = param_1;
      do {
        if ((*(byte *)(iVar9 + 0x1e) & 8) != 0) {
          uVar1 = *(undefined1 *)(iVar9 + 0x1d);
          iVar2 = rtw_get_offset_by_chbw(uVar1,cVar11,&local_21);
          if (iVar2 != 0) {
            uVar3 = rtw_get_center_ch(uVar1,cVar11,local_21);
            iVar2 = rtw_get_op_chs_by_cch_bw(uVar3,cVar11,&local_28,&local_29);
            if ((iVar2 != 0) && (iVar2 = param_1 + 0x1c, local_29 != 0)) {
              uVar6 = 0;
              while ((iVar4 = rtw_chset_search_ch(iVar2,local_28[uVar6]), iVar4 != -1 &&
                     (iVar4 = iVar2 + iVar4 * 0x10, (*(byte *)(iVar4 + 2) & 8) != 0))) {
                uVar12 = *(undefined4 *)(iVar4 + 4);
                uVar3 = _rtw_get_current_time();
                iVar4 = _rtw_time_after(uVar12,uVar3);
                if ((iVar4 != 0) || (uVar6 = uVar6 + 1, (int)(uint)local_29 <= (int)uVar6)) break;
              }
              uVar5 = (uint)local_29;
              if ((uVar5 != 0) && (uVar5 == uVar6)) {
                puVar13 = local_28 + uVar5;
                puVar8 = local_28;
                do {
                  puVar7 = puVar8 + 1;
                  iVar4 = rtw_chset_search_ch(iVar2,*puVar8);
                  iVar4 = iVar2 + iVar4 * 0x10;
                  *(byte *)(iVar4 + 2) = *(byte *)(iVar4 + 2) & 0xf7;
                  puVar8 = puVar7;
                } while (puVar7 != puVar13);
              }
            }
          }
        }
        iVar10 = iVar10 + 1;
        iVar9 = iVar9 + 0x10;
      } while (iVar10 < (int)(uint)*(byte *)(param_1 + 0x18));
    }
    cVar11 = cVar11 + -1;
    if (cVar11 == -1) {
      return;
    }
  } while( true );
}
