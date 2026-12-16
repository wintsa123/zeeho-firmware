// 功能：实现 hcievt_cmd_complete_deserialise：处理相关业务逻辑；调用 CsrPmemAlloc、memset、rdpdu_struct、hcicmd_id_ret_pdufmt、hcievt_array_deserialise_got_count，使用字符串 "HCI_ULP_SET_DATA_LENGTH..."，并访问全局量 LAB_00254d28，根据条件分支处理。
// 名称：hcievt_cmd_complete_deserialise
// 地址：0x254cd8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hcievt_cmd_complete_deserialise(undefined4 param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  void *pvVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined *puVar13;

  iVar11 = __stack_chk_guard;
  pvVar7 = (void *)CsrPmemAlloc(0x40);
  pvVar7 = memset(pvVar7,0,0x40);
  *(void **)(param_2 + 8) = pvVar7;
  rdpdu_struct(param_1,0x31bb18,param_2);
  puVar8 = (undefined1 *)hcicmd_id_ret_pdufmt(*(undefined2 *)(param_2 + 4));
  iVar10 = __stack_chk_guard;
  if (puVar8 != (undefined1 *)0x0) {
    if (puVar8 != all_pdufmts) {
      rdpdu_struct(param_1,puVar8,*(undefined4 *)(param_2 + 8));
    }
    goto LAB_00254d28;
  }
  uVar3 = *(ushort *)(param_2 + 4);
  uVar9 = 0;
  if (uVar3 == 0xc14) {
    if (iVar11 != __stack_chk_guard) goto LAB_00254e60;
    bVar2 = *(byte *)(param_2 + 1);
    iVar11 = *(int *)(param_2 + 8);
    puVar13 = &read_local_name_array_info;
LAB_00254dfa:
    uVar12 = bVar2 - 4 & 0xff;
LAB_000e9a8c:
    hcievt_array_deserialise_got_count(param_1,iVar11,puVar13,uVar12);
    return;
  }
  if (uVar3 == 0xc39) {
    if (iVar11 == __stack_chk_guard) {
      cVar1 = *(char *)(param_2 + 1);
      iVar11 = *(int *)(param_2 + 8);
      puVar13 = &read_current_iac_lap_array_info;
      rdpdu_struct(param_1,PTR_all_pdufmts_2928__00467c40,iRam00467c3c + iVar11);
      uVar12 = (uint)*(byte *)(iVar11 + iRam00467c44);
      iVar4 = num_octets_for_struct(PTR_all_pdufmts_2928__00467c40);
      iVar5 = num_octets_for_struct(PTR_all_pdufmts_2880__00467c4c);
      uVar6 = uVar12 * iVar5 + iVar4;
      if ((byte)(cVar1 - 4) == uVar6) {
        if (iVar10 == __stack_chk_guard) goto LAB_000e9a8c;
      }
      else {
        uVar6 = 0;
        if (iVar10 == __stack_chk_guard) {
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(uVar6);
    }
    goto LAB_00254e60;
  }
  if (uVar3 == 0x1002) {
    if (iVar11 != __stack_chk_guard) goto LAB_00254e60;
    iVar11 = *(int *)(param_2 + 8);
    uVar12 = 0x40;
    puVar13 = &read_local_supp_commands_array_info;
    goto LAB_000e9a8c;
  }
  if ((uVar3 & 0xfc00) == 0xfc00) {
LAB_00254d28:
    uVar9 = 1;
  }
  else {
    if (uVar3 == 0xc51) {
      puVar13 = &read_eir_data_array_info;
      uVar9 = rdpdu_struct(param_1,PTR_all_pdufmts_2928__00467bf8,
                           DAT_00467bf4 + *(int *)(param_2 + 8));
      if (iVar11 != __stack_chk_guard) goto LAB_00254e60;
      bVar2 = *(byte *)(param_2 + 1);
      iVar11 = *(int *)(param_2 + 8);
      goto LAB_00254dfa;
    }
    if (uVar3 == 0xc7d) {
      if (*(byte *)(param_2 + 1) < 5) goto LAB_00254d28;
      rdpdu_struct(param_1,0x31b74c,*(undefined4 *)(param_2 + 8));
      rdpdu_struct(param_1,0x31b74c,*(int *)(param_2 + 8) + 0x10);
      rdpdu_struct(param_1,0x31b74c,*(int *)(param_2 + 8) + 0x20);
      rdpdu_struct(param_1,0x31b74c,*(int *)(param_2 + 8) + 0x30);
      uVar9 = 1;
    }
    else if (uVar3 == 0x2022) {
      iVar10 = ap_is_log_enable(0,0);
      if ((iVar10 == 0) || (iVar10 = get_log_level(), iVar10 < 2)) goto LAB_00254d28;
      __android_log_print(4,&DAT_002fd634,"HCI_ULP_SET_DATA_LENGTH...");
      uVar9 = 1;
    }
    else {
      CsrPmemFree(*(undefined4 *)(param_2 + 8));
      *(undefined4 *)(param_2 + 8) = 0;
    }
  }
  if (iVar11 == __stack_chk_guard) {
    return;
  }
LAB_00254e60:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar9);
}
