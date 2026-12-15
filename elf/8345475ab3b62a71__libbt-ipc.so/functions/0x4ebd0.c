// 功能：处理 PBAP 下载的 vCard 条目：拆分 N/FN 字段、拼接姓名并按名称保存联系人，必要时保存照片。
// 名称：FUN_0004ebd0
// 地址：0x4ebd0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_0004ebd0(char *param_1)

{
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  undefined4 uVar5;
  size_t sVar6;
  size_t sVar7;
  char *pcVar8;
  void *__src;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  uint uVar13;
  ushort local_b8;
  ushort local_b6;
  void *local_b4;
  void *local_b0;
  char local_ac [136];

  uVar3 = DAT_001393fe;
  uVar2 = DAT_001393fc;
  cVar1 = param_1[0xda];
  iVar4 = get_fifo_instance();
  uVar5 = (**(code **)(iVar4 + 0x10))(2);
  bw_debug(0,"pb_handler: %d %d %d %d",uVar3,uVar2,cVar1,uVar5);
  if (DAT_001393fc != 0 && DAT_001393fc <= DAT_001393fe) {
    return;
  }
  DAT_001393fe = DAT_001393fe + 1;
  if (DAT_001393ee != '\x02') {
    uVar11 = 0;
    local_b8 = 0;
    local_b6 = 0;
    sVar6 = strlen(param_1);
    uVar9 = sVar6 & 0xffff;
    if (uVar9 == 0) {
      uVar11 = 0;
      uVar10 = uVar9;
    }
    else {
      pcVar8 = param_1 + -1;
      uVar10 = 0;
      do {
        pcVar8 = pcVar8 + 1;
        if (*pcVar8 == ';') goto joined_r0x0004ec56;
        uVar11 = uVar11 + 1;
        uVar10 = uVar11 & 0xffff;
      } while (uVar10 < uVar9);
      uVar11 = sVar6 & 0xffff;
      uVar10 = uVar9;
    }
joined_r0x0004ec56:
    if (uVar11 < sVar6) {
      FUN_0004eb54(1,param_1,uVar9,&local_b0,&local_b6);
      sVar6 = strlen(param_1);
      FUN_0004eb54(2,param_1,sVar6 & 0xffff,&local_b4,&local_b8);
      if (DAT_001393ee == '\0') {
        uVar9 = uVar10;
        if (uVar10 == 0) {
          uVar11 = 0;
        }
        else {
          memcpy(local_ac,__src,uVar11);
          if (DAT_00139401 != '\0') {
            uVar9 = uVar10 + 1 & 0xffff;
            local_ac[uVar10] = DAT_00139401;
            uVar11 = uVar9;
          }
        }
        uVar10 = (uint)local_b8;
        if (uVar10 != 0) {
          memcpy(local_ac + uVar11,local_b4,uVar10);
          uVar11 = uVar10 + uVar9 & 0xffff;
          uVar9 = uVar11;
          if (DAT_00139401 != '\0') {
            uVar9 = uVar11 + 1 & 0xffff;
            local_ac[uVar11] = DAT_00139401;
          }
          uVar11 = uVar9;
        }
        uVar10 = (uint)local_b6;
        if (uVar10 != 0) {
          memcpy(local_ac + uVar11,local_b0,uVar10);
          uVar9 = uVar10 + uVar9 & 0xffff;
          uVar11 = uVar9;
        }
      }
      else if (DAT_001393ee == '\x01') {
        uVar13 = (uint)local_b6;
        uVar9 = uVar13;
        if ((uVar13 != 0) && (memcpy(local_ac,local_b0,uVar13), DAT_00139401 != '\0')) {
          uVar9 = uVar13 + 1 & 0xffff;
          local_ac[uVar13] = DAT_00139401;
        }
        uVar13 = (uint)local_b8;
        if (uVar13 != 0) {
          memcpy(local_ac + uVar9,local_b4,uVar13);
          uVar13 = uVar9 + uVar13 & 0xffff;
          uVar9 = uVar13;
          if (DAT_00139401 != '\0') {
            uVar9 = uVar13 + 1 & 0xffff;
            local_ac[uVar13] = DAT_00139401;
          }
        }
        if (uVar10 == 0) {
          uVar11 = uVar9;
        }
        else {
          pcVar8 = local_ac + uVar9;
          uVar9 = uVar10 + uVar9 & 0xffff;
          memcpy(pcVar8,param_1,uVar11);
          uVar11 = uVar9;
        }
      }
      else {
        uVar9 = 0;
        uVar11 = uVar9;
      }
      local_ac[uVar9] = '\0';
      memcpy(param_1,local_ac,uVar11);
      param_1[uVar9] = '\0';
    }
  }
  if (DAT_001393f4 != 1) {
    if ((DAT_001393f4 == 5) && (cVar1 = param_1[0xc6], cVar1 != '\0')) {
      if (cVar1 == 'R') {
        uVar11 = 2;
      }
      else if (cVar1 == 'M') {
        uVar11 = 4;
      }
      else {
        uVar11 = 3;
      }
    }
    else {
      uVar11 = DAT_001393f4 & 0xff;
    }
    sVar6 = strlen(param_1);
    sVar7 = strlen(param_1 + 0x81);
    AT_INDICATE_CALLLOG(uVar11,param_1[0xd8],param_1,sVar6 & 0xffff,param_1 + 0x81,sVar7 & 0xffff,
                        param_1 + 0xc6,DAT_001393fe);
    phonebook_db_save_call(&DAT_001393dc,param_1);
    goto LAB_0004eca8;
  }
  pcVar8 = param_1 + 0x81;
  if (param_1[0xda] == '\0') {
LAB_0004ece8:
    bVar12 = false;
  }
  else {
    strcpy(&DAT_00139390,&DAT_00139409);
    sVar6 = strlen(&DAT_00139390);
    builtin_strncpy(&DAT_00139390 + sVar6,"cove",4);
    (&DAT_00139394)[sVar6] = 'r';
    *(undefined4 *)(&DAT_00139395 + sVar6) = 0x67706a2e;
    (&DAT_00139399)[sVar6] = 0;
    iVar4 = jpeg_sanity_check(&DAT_00139390);
    if (iVar4 == 0) goto LAB_0004ece8;
    local_ac[0] = '\0';
    DAT_00139390 = 0;
    strcat(&DAT_00139390,&DAT_00139409);
    strcat(&DAT_00139390,pcVar8);
    sVar6 = strlen(&DAT_00139390);
    *(undefined4 *)(&DAT_00139390 + sVar6) = 0x67706a2e;
    (&DAT_00139394)[sVar6] = 0;
    memcpy(local_ac,&DAT_00139390,sVar6 + 5);
    strcpy(&DAT_00139390,&DAT_00139409);
    sVar6 = strlen(&DAT_00139390);
    builtin_strncpy(&DAT_00139390 + sVar6,"cove",4);
    (&DAT_00139394)[sVar6] = 'r';
    *(undefined4 *)(&DAT_00139395 + sVar6) = 0x67706a2e;
    (&DAT_00139399)[sVar6] = 0;
    iVar4 = rename(&DAT_00139390,local_ac);
    bVar12 = iVar4 == 0;
  }
  if (DAT_001393f0 == 2) {
    sVar6 = strlen(param_1);
    sVar7 = strlen(pcVar8);
    AT_INDICATE_PHONEBOOK
              (0,param_1[0xd8],param_1,sVar6 & 0xffff,pcVar8,sVar7 & 0xffff,DAT_001393fe,bVar12);
  }
  else {
    sVar6 = strlen(param_1);
    sVar7 = strlen(pcVar8);
    AT_INDICATE_PHONEBOOK
              (1,param_1[0xd8],param_1,sVar6 & 0xffff,pcVar8,sVar7 & 0xffff,DAT_001393fe,bVar12);
    phonebook_db_save_contact(&DAT_001393dc,param_1);
  }
LAB_0004eca8:
  if ((DAT_001393fe == DAT_001393fc) &&
     ((DAT_00139400 = 1, DAT_001393f8 == 0 || (DAT_001393f4 == 4)))) {
    DAT_001393ea = 1;
    bw_debug(0,"auto abort as items up to max");
  }
  return;
}
