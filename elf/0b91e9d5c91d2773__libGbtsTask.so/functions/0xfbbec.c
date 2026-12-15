// 功能：实现 playBrowser：处理相关业务逻辑；调用 CsrStrNICmp、ap_is_log_enable、get_log_level、__android_log_print、ap_send_map_message_list，使用字符串 "read"，并访问全局量 LAB_000fbdcc，根据条件分支处理。
// 名称：playBrowser
// 地址：0xfbbec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void playBrowser(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  ushort uVar4;
  bool bVar5;
  undefined4 *puVar6;
  bool bVar7;
  bool bVar8;
  char *pcVar9;
  char *pcVar10;
  ushort uVar11;
  short sVar12;
  char *pcVar13;
  undefined4 uVar14;
  int local_74;
  char *local_70;
  char *local_6c;
  char *local_68;
  char *local_64;

  iVar1 = __stack_chk_guard;
  puVar6 = *(undefined4 **)(param_2 + 0x20);
  if (puVar6 != (undefined4 *)0x0) {
    uVar11 = *(ushort *)(param_2 + 0x2a);
    if (uVar11 < *(ushort *)(param_2 + 0x28)) {
      if (*(ushort *)(param_2 + 0x28) != 0) {
        local_70 = "";
        local_6c = "";
        local_68 = "";
        local_64 = "";
        sVar12 = 0;
        do {
          if (uVar11 != 0 && puVar6 != (undefined4 *)0x0) {
            uVar4 = 0;
            do {
              uVar4 = uVar4 + 1;
              puVar6 = (undefined4 *)puVar6[0x10];
            } while (puVar6 != (undefined4 *)0x0 && uVar4 < uVar11);
          }
          if (puVar6 == (undefined4 *)0x0) break;
          if (param_3 == 0) {
            if (puVar6[6] == 0) {
              bVar8 = false;
              bVar7 = false;
              if (puVar6[7] == 0) goto LAB_000fbdcc;
LAB_000fbc9a:
              iVar2 = CsrStrNICmp(puVar6[6],0x2ffd5c,4);
              bVar5 = iVar2 == 0;
              iVar2 = ap_is_log_enable();
              bVar8 = bVar7;
            }
            else {
              iVar2 = CsrStrNICmp(puVar6[6],"read",4);
              bVar7 = iVar2 == 0;
              bVar8 = bVar7;
              if (puVar6[7] != 0) goto LAB_000fbc9a;
LAB_000fbdcc:
              bVar5 = false;
              iVar2 = ap_is_log_enable();
            }
            if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
              if (*(char *)(puVar6 + 2) == '\0') {
                uVar14 = 0x2ffd14;
              }
              else {
                uVar14 = 0x2ffd10;
              }
              pcVar10 = (char *)puVar6[0xc];
              if (pcVar10 == (char *)0x0) {
                pcVar10 = "";
              }
              pcVar3 = (char *)puVar6[0xe];
              if (pcVar3 == (char *)0x0) {
                pcVar3 = "";
              }
              __android_log_print(6,&DAT_002fd634,0x2ffd64,sVar12,puVar6[1],uVar14,*puVar6,puVar6[3]
                                  ,puVar6[4],puVar6[5],puVar6[6],puVar6[7],puVar6[9],puVar6[10],
                                  puVar6[0xb],pcVar10,puVar6[0xd],pcVar3,puVar6[0xf],puVar6[8]);
            }
            pcVar10 = (char *)puVar6[0xc];
            if ((char *)puVar6[0xc] == (char *)0x0) {
              pcVar10 = local_64;
            }
            pcVar3 = (char *)puVar6[0xd];
            if ((char *)puVar6[0xd] == (char *)0x0) {
              pcVar3 = local_68;
            }
            pcVar13 = (char *)puVar6[0xe];
            if ((char *)puVar6[0xe] == (char *)0x0) {
              pcVar13 = local_6c;
            }
            pcVar9 = local_70;
            if ((char *)puVar6[0xf] != (char *)0x0) {
              pcVar9 = (char *)puVar6[0xf];
            }
            ap_send_map_message_list
                      (param_2 + 0xc,*puVar6,puVar6[3],puVar6[4],pcVar10,pcVar3,pcVar13,pcVar9,
                       puVar6[5],puVar6[1],bVar8,bVar5);
          }
          else {
            iVar2 = ap_is_log_enable();
            if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
              if (*(char *)(puVar6 + 2) == '\0') {
                uVar14 = 0x2ffd14;
              }
              else {
                uVar14 = 0x2ffd10;
              }
              __android_log_print(6,&DAT_002fd634,0x2ffd38,sVar12,puVar6[1],uVar14,*puVar6);
            }
            ap_send_map_subfolder_list(param_2 + 0xc,*puVar6);
          }
          uVar11 = uVar11 + 1;
          sVar12 = sVar12 + 1;
          puVar6 = *(undefined4 **)(param_2 + 0x20);
        } while (uVar11 <= *(ushort *)(param_2 + 0x28) && *(ushort *)(param_2 + 0x28) != 0);
      }
      local_74 = param_2 + 0xc;
      if (param_3 == 0) {
        if (iVar1 == __stack_chk_guard) {
          ap_send_map_message_list_done(local_74);
          return;
        }
      }
      else if (iVar1 == __stack_chk_guard) {
        ap_send_map_subfolder_list_done(local_74);
        return;
      }
      goto LAB_000fbed8;
    }
  }
  if (param_3 == 0) {
    ap_send_map_message_list_done();
    iVar2 = ap_is_log_enable();
  }
  else {
    ap_send_map_subfolder_list_done(param_2 + 0xc);
    iVar2 = ap_is_log_enable();
  }
  if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 1)) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    __android_log_print(6,&DAT_002fd634,0x2ffd1c);
    return;
  }
LAB_000fbed8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
