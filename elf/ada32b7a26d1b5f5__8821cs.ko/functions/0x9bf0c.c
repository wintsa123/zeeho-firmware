// 功能：实现 hal_load_pg_txpwr_info：查询、读取或获取所需数据；调用 _rtw_memset、hal_load_pg_txpwr_info_path_2g、hal_load_pg_txpwr_info_path_5g、FUN_0009b110、FUN_0009b1ce，使用字符串 "../sdk/wifi/drivers/rtl8821cs/hal/hal_com_phy…"，并访问全局量 DAT_0001041c，根据条件分支处理。
// 名称：hal_load_pg_txpwr_info
// 地址：0x9bf0c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void hal_load_pg_txpwr_info(int param_1,int param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  byte bVar12;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined1 local_38;
  undefined2 *local_34;
  undefined2 local_30;
  undefined2 local_2e;
  undefined4 local_2c;

  iVar11 = *(int *)(param_1 + 0x4558);
  local_3c = 0xb8;
  local_3a = 1;
  local_38 = 0xff;
  local_30 = 0;
  local_2e = 0xb8;
  local_34 = &local_30;
  local_2c = param_4;
  if (param_2 != 0) {
    _rtw_memset(param_2,0,0x70);
    puVar8 = (undefined1 *)(param_2 + 0x34);
    puVar2 = (undefined1 *)(param_2 + 6);
    do {
      puVar7 = puVar2 + -6;
      do {
        puVar5 = puVar7 + 1;
        *puVar7 = 0xff;
        puVar7[0x18] = 0xff;
        puVar7 = puVar5;
      } while (puVar5 != puVar2);
      puVar7 = puVar8 + -4;
      do {
        puVar5 = puVar7 + 1;
        *puVar7 = 8;
        puVar7[0x10] = 8;
        puVar7[0x20] = 8;
        puVar7[0x30] = 8;
        puVar7 = puVar5;
      } while (puVar5 != puVar8);
      puVar8 = puVar8 + 4;
      puVar2 = puVar2 + 6;
    } while (puVar2 != (undefined1 *)(param_2 + 0x1e));
    iVar6 = 0;
    iVar10 = param_2;
    do {
      if ((int)(*(byte *)(iVar11 + 0x1040d) & 0xf) <= iVar6) break;
      *(undefined1 *)(iVar10 + 0x1d) = 0;
      *(undefined1 *)(param_2 + 0x30 + iVar6 * 4) = 0;
      *(undefined1 *)(param_2 + 0x60 + iVar6 * 4) = 0;
      iVar6 = iVar6 + 1;
      iVar10 = iVar10 + 6;
    } while (iVar6 != 4);
  }
  if (param_3 != 0) {
    iVar10 = *(int *)(param_1 + 0x4558);
    _rtw_memset(param_3,0,0x88);
    puVar8 = (undefined1 *)(param_3 + 0x3c);
    puVar2 = (undefined1 *)(param_3 + 0xd);
    do {
      puVar7 = puVar2 + -0xe;
      do {
        puVar7 = puVar7 + 1;
        *puVar7 = 0xff;
      } while (puVar7 != puVar2);
      puVar7 = puVar8 + -4;
      do {
        puVar5 = puVar7 + 1;
        *puVar7 = 8;
        puVar7[0x10] = 8;
        puVar7[0x20] = 8;
        puVar7[0x30] = 8;
        puVar7[0x40] = 8;
        puVar7 = puVar5;
      } while (puVar5 != puVar8);
      puVar8 = puVar8 + 4;
      puVar2 = puVar2 + 0xe;
    } while (puVar2 != (undefined1 *)(param_3 + 0x45));
    iVar6 = 0;
    do {
      if ((int)(uint)(*(byte *)(iVar10 + 0x1040d) >> 4) <= iVar6) break;
      *(undefined1 *)(param_3 + 0x58 + iVar6 * 4) = 0;
      iVar6 = iVar6 + 1;
    } while (iVar6 != 4);
  }
  bVar12 = 1;
  do {
    cVar9 = bVar12 - 1;
    bVar1 = *(byte *)((int)&DAT_0001041c + iVar11);
    puVar2 = (undefined1 *)&local_3c;
    if (cVar9 == '\0') {
LAB_0009c0a6:
      uVar4 = (uint)bVar1;
      iVar10 = 0;
      do {
        if (((int)(*(byte *)(iVar11 + 0x1040d) & 0xf) <= iVar10) &&
           ((int)(uint)(*(byte *)(iVar11 + 0x1040d) >> 4) <= iVar10)) break;
        uVar3 = hal_load_pg_txpwr_info_path_2g(param_1,param_2,iVar10,cVar9,puVar2,uVar4);
        uVar4 = hal_load_pg_txpwr_info_path_5g(param_1,param_3,iVar10,cVar9,puVar2,uVar3);
        iVar10 = iVar10 + 1;
      } while (iVar10 != 4);
      iVar10 = FUN_0009b110(param_1,param_2);
      if ((iVar10 == 1) && (iVar10 = FUN_0009b1ce(param_1,param_3), iVar10 == 1)) {
        return;
      }
      if (2 < bVar12) {
        iVar11 = FUN_0009b110(param_1,param_2);
        if ((iVar11 != 1) || (iVar11 = FUN_0009b1ce(param_1,param_3), iVar11 != 1)) {
          warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/hal/hal_com_phycfg.c",0x42f);
        }
        return;
      }
    }
    else {
      if (cVar9 != '\x01') {
        puVar2 = pg_txpwr_def_info;
        goto LAB_0009c0a6;
      }
      puVar2 = (undefined1 *)hal_pg_txpwr_def_info(param_1);
      if ((undefined2 *)puVar2 != (undefined2 *)0x0) goto LAB_0009c0a6;
    }
    bVar12 = bVar12 + 1;
  } while( true );
}
