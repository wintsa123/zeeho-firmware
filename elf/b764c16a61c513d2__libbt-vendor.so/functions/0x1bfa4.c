// 功能：更新 profile_connection。
// 名称：update_profile_connection
// 地址：0x1bfa4
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void update_profile_connection(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  char cVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  ushort uVar12;
  char *pcVar13;
  byte *pbVar14;
  uint uStackY_2c;

  FUN_0001b100("update_profile_connection: is_add=%d, psm_index=%d",param_3,param_2,param_4,param_4)
  ;
  if ((int)param_2 < 0) {
    return;
  }
  if (param_3 == 0) {
    cVar7 = rtk_prof[param_2 + 0xae];
    rtk_prof[param_2 + 0xae] = cVar7 + -1;
    FUN_0001b100("for test: --, rtk_prof.profile_refcount[%x] = %x",param_2,(int)(char)(cVar7 + -1),
                 0x430,param_4);
    if (rtk_prof[param_2 + 0xae] == '\0') {
      bVar2 = ~(byte)(1 << (param_2 & 0xff));
      rtk_prof[0xac] = rtk_prof[0xac] & bVar2;
      rtk_prof[0xad] = rtk_prof[0xad] & bVar2;
      rtk_check_del_timer(param_2);
      puVar6 = (undefined1 *)(param_1 + param_2);
      uVar9 = (uint)(char)(puVar6[0xc] + -1);
      puVar6[0xc] = puVar6[0xc] + -1;
      if (uVar9 != 0) goto LAB_0001c012;
    }
    else {
      cVar7 = *(char *)(param_1 + param_2 + 0xc) + -1;
      *(char *)(param_1 + param_2 + 0xc) = cVar7;
      if (cVar7 != '\0') {
        return;
      }
      bVar2 = ~(byte)(1 << (param_2 & 0xff));
    }
    puVar6 = (undefined1 *)(param_1 + param_2);
    uVar9 = (uint)*(byte *)(param_1 + 0xb);
    bVar1 = (byte)((int)(char)bVar2 & uVar9);
    *(byte *)(param_1 + 0xb) = bVar1;
    if ((param_2 == 1) && (uVar9 = ((int)(char)bVar2 & uVar9) << 0x1b, (int)uVar9 < 0)) {
      *(byte *)(param_1 + 0xb) = bVar1 & 0xef;
      uVar9 = rtk_prof[0xb2] - 1;
      rtk_prof[0xb2] = (byte)uVar9;
    }
  }
  else {
    bVar3 = false;
    cVar7 = rtk_prof[param_2 + 0xae];
    if (cVar7 == '\0') {
      rtk_prof[0xac] = rtk_prof[0xac] | (byte)(1 << (param_2 & 0xff));
      if (param_2 == 0) {
        rtk_prof[0xad] = rtk_prof[0xad] | 1;
      }
      rtk_check_setup_timer(param_2);
      bVar3 = true;
      cVar7 = rtk_prof[param_2 + 0xae];
    }
    puVar6 = rtk_prof + param_2;
    iVar4 = param_1 + param_2;
    rtk_prof[param_2 + 0xae] = cVar7 + '\x01';
    if (*(char *)(iVar4 + 0xc) == 0) {
      uVar9 = (uint)*(byte *)(param_1 + 0xb);
      puVar6 = (undefined1 *)0x1;
      *(byte *)(param_1 + 0xb) = (byte)(1 << (param_2 & 0xff)) | *(byte *)(param_1 + 0xb);
      *(undefined1 *)(iVar4 + 0xc) = 1;
    }
    else {
      uVar9 = (int)*(char *)(iVar4 + 0xc) + 1;
      *(char *)(iVar4 + 0xc) = (char)uVar9;
      if (!bVar3) {
        return;
      }
    }
  }
LAB_0001c012:
  pcVar13 = rtk_prof + 0xad;
  FUN_0001b100("update_profile_connection: rtk_h5.profile_bitmap = %x",rtk_prof[0xac],puVar6,uVar9,
               param_4);
  iVar4 = 0;
  do {
    pcVar13 = pcVar13 + 1;
    iVar11 = iVar4 + 1;
    FUN_0001b100("update_profile_connection: rtk_h5.profile_refcount[%d] = %d",iVar4,(int)*pcVar13);
    iVar4 = iVar11;
  } while (iVar11 != 8);
  if ((undefined1 *)rtk_prof._0_4_ == rtk_prof) {
    uVar12 = 0;
    uStackY_2c = 2;
  }
  else {
    uVar12 = 0;
    puVar5 = (undefined4 *)rtk_prof._0_4_;
    puVar8 = *(undefined4 **)rtk_prof._0_4_;
    while( true ) {
      if (*(char *)((int)puVar5 + 0xb) != '\0') {
        uVar12 = uVar12 + 1 & 0xff;
      }
      if (puVar8 == (undefined4 *)rtk_prof) break;
      puVar5 = puVar8;
      puVar8 = (undefined4 *)*puVar8;
    }
    uStackY_2c = (short)uVar12 * 3 + 2;
  }
  puVar6 = malloc(uStackY_2c);
  if (puVar6 == (undefined1 *)0x0) {
    return;
  }
  FUN_0001b100("rtk_notify_profileinfo_to_fw, BufferSize is %x",uStackY_2c);
  pbVar14 = puVar6 + 1;
  *puVar6 = (char)uVar12;
  FUN_0001b100("rtk_notify_profileinfo_to_fw, NumberOfHandles is %x",uVar12);
  puVar5 = *(undefined4 **)rtk_prof._0_4_;
  puVar8 = (undefined4 *)rtk_prof._0_4_;
  if ((undefined1 *)rtk_prof._0_4_ != rtk_prof) {
    while( true ) {
      puVar10 = puVar5;
      if (*(char *)((int)puVar8 + 0xb) != '\0') {
        *pbVar14 = (byte)*(undefined2 *)(puVar8 + 2);
        uVar12 = uVar12 - 1 & 0xff;
        pbVar14[1] = (byte)((ushort)*(undefined2 *)(puVar8 + 2) >> 8);
        FUN_0001b100("rtk_notify_profileinfo_to_fw, handle is %x",*(undefined2 *)(puVar8 + 2));
        pbVar14[2] = *(byte *)((int)puVar8 + 0xb);
        FUN_0001b100("rtk_notify_profileinfo_to_fw, profile_bitmap is %x",
                     *(undefined1 *)((int)puVar8 + 0xb));
        pbVar14 = pbVar14 + 3;
      }
      if ((uVar12 == 0) || (puVar10 == (undefined4 *)rtk_prof)) break;
      puVar5 = (undefined4 *)*puVar10;
      puVar8 = puVar10;
    }
  }
  *pbVar14 = rtk_prof[0xad];
  FUN_0001b100("rtk_notify_profileinfo_to_fw, profile_status is %x");
  rtk_vendor_cmd_to_fw(0xfc19,uStackY_2c & 0xff,puVar6,0);
  free(puVar6);
  return;
}
