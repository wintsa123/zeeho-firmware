// 功能：实现 phydm_ifs_clm_th_update_chk：设置、写入或发送数据；调用 printk，使用字符串 "%s%sRTW: [PHYDM] [Update IFS_TH] "，并访问全局量 LAB_000e6bb8，根据条件分支处理。
// 名称：phydm_ifs_clm_th_update_chk
// 地址：0xe6a3c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
phydm_ifs_clm_th_update_chk
          (int param_1,uint param_2,int param_3,int param_4,int param_5,short param_6)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  ushort *puVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  ushort *puVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined1 *puVar9;
  ushort *puVar10;
  undefined2 local_28 [8];

  iVar7 = (int)param_6;
  local_28[4] = 0xc;
  local_28[5] = 5;
  local_28[6] = 2;
  local_28[7] = 0;
  local_28[0] = 0x40;
  local_28[1] = 0xc;
  local_28[2] = 5;
  local_28[3] = 2;
  if ((*(uint *)(param_1 + 0x28) & 0x8000) == 0) {
LAB_000e6bb8:
    if (param_2 < 3) {
LAB_000e6b3c:
      if (iVar7 == 0 && *(uint *)(param_1 + 0x61c8) == param_2) goto LAB_000e6b00;
      puVar9 = (undefined1 *)(param_3 + -1);
      puVar5 = (undefined2 *)(param_4 + -2);
      puVar1 = (undefined2 *)(param_5 + -2);
      puVar4 = local_28 + 4;
      puVar8 = local_28;
      do {
        puVar9 = puVar9 + 1;
        *puVar9 = 1;
        puVar5 = puVar5 + 1;
        *puVar5 = *puVar4;
        puVar1 = puVar1 + 1;
        *puVar1 = *puVar8;
        puVar4 = puVar4 + 1;
        puVar8 = puVar8 + 1;
      } while (puVar9 != (undefined1 *)(param_3 + 3));
    }
    else {
      if (param_2 != 3) {
        return 0;
      }
LAB_000e6bc8:
      if (iVar7 == 0 && *(int *)(param_1 + 0x61c8) == 3) goto LAB_000e6b00;
      puVar9 = (undefined1 *)(param_3 + -1);
      puVar6 = (ushort *)(param_4 + -2);
      puVar10 = (ushort *)(param_5 + -2);
      puVar3 = (ushort *)(param_1 + 0x61d6);
      do {
        puVar9 = puVar9 + 1;
        *puVar9 = 1;
        puVar6 = puVar6 + 1;
        *puVar6 = (ushort)((uint)*puVar3 + iVar7) & ~(ushort)((int)((uint)*puVar3 + iVar7) >> 0x1f);
        puVar10 = puVar10 + 1;
        *puVar10 = (ushort)((uint)puVar3[4] + iVar7) &
                   ~(ushort)((int)((uint)puVar3[4] + iVar7) >> 0x1f);
        puVar3 = puVar3 + 1;
      } while (puVar9 != (undefined1 *)(param_3 + 3));
    }
    if ((*(uint *)(param_1 + 0x28) & 0x8000) == 0) {
      uVar2 = 1;
    }
    else if (rtw_drv_log_level < 4) {
      uVar2 = 1;
    }
    else {
      printk("%s%sRTW: [PHYDM] [Update IFS_TH]\n",&_LC3,&_LC3);
      uVar2 = 1;
    }
  }
  else {
    if (rtw_drv_log_level < 4) {
LAB_000e6a96:
      if (param_2 < 3) goto LAB_000e6b3c;
      if (param_2 != 3) {
        return 0;
      }
      goto LAB_000e6bc8;
    }
    printk("%s%sRTW: [PHYDM] [%s]===>\n",&_LC3,&_LC3,"phydm_ifs_clm_th_update_chk");
    if ((*(uint *)(param_1 + 0x28) & 0x8000) == 0) goto LAB_000e6bb8;
    if (rtw_drv_log_level < 4) goto LAB_000e6a96;
    printk("%s%sRTW: [PHYDM] App=%d, th_shift=%d\n",&_LC3,&_LC3,param_2,iVar7);
    if (param_2 < 3) goto LAB_000e6b3c;
    if (param_2 == 3) goto LAB_000e6bc8;
LAB_000e6b00:
    if ((*(uint *)(param_1 + 0x28) & 0x8000) == 0) {
      uVar2 = 0;
    }
    else if (rtw_drv_log_level < 4) {
      uVar2 = 0;
    }
    else {
      printk("%s%sRTW: [PHYDM] No need to update IFS_TH\n",&_LC3,&_LC3);
      uVar2 = 0;
    }
  }
  return uVar2;
}
