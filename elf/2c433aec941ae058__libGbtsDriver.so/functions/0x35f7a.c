// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、driver_get_module、driver_get_log_level、get_enc_pwdtype、get_server_addr，使用字符串 "[GOC-E] not find pcm if setting%s"，并访问全局量 DAT_00145ba8，根据条件分支处理。
// 名称：FUN_00035f7a
// 地址：0x35f7a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00035f7a(int param_1)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int unaff_r4;
  short *psVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined4 uStack00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;

  if (0 < param_1) {
    fprintf((FILE *)**(undefined4 **)(unaff_r4 + 0x664),"[GOC-E] not find pcm if setting%s","\n");
  }
  iVar3 = driver_get_module();
  if ((iVar3 == 0x8206) || (iVar3 = driver_get_module(), iVar3 == 0x8207)) {
    iVar1 = DAT_00145ba8;
    uVar8 = 0;
    iVar3 = DAT_00145ba8;
    while (psVar6 = (short *)(iVar3 + 6), uVar8 < *(ushort *)(iVar1 + 4)) {
      iVar4 = driver_get_module();
      if ((iVar4 == 0x8206) || (iVar4 = driver_get_module(), iVar4 == 0x8207)) {
        if (*psVar6 == 0x30) {
          puVar7 = (undefined1 *)(iVar3 + 9);
          goto LAB_0003600c;
        }
      }
      else {
        iVar4 = driver_get_module();
        if (iVar4 == 0x8205) {
          if (*psVar6 == 0x44) {
            puVar7 = (undefined1 *)(iVar3 + 9);
            goto LAB_0003600c;
          }
        }
        else if (*psVar6 == 0x3c) {
          puVar7 = (undefined1 *)(iVar3 + 9);
          goto LAB_0003600c;
        }
      }
      uVar8 = *(byte *)(iVar3 + 8) + uVar8 + 3 & 0xffff;
      iVar3 = iVar1 + uVar8;
    }
    puVar7 = (undefined1 *)0x0;
LAB_0003600c:
    if (puVar7 == (undefined1 *)0x0) {
      iVar3 = driver_get_log_level();
      if (0 < iVar3) {
        fprintf((FILE *)**(undefined4 **)(unaff_r4 + 0x664),
                "[GOC-E] error:cannot find btaddr config%s","\n");
      }
    }
    else {
      uStack00000014 = 0;
      in_stack_00000018 = 0;
      in_stack_0000001c = 0;
      in_stack_00000020 = 0;
      in_stack_00000024 = 0;
      iVar3 = get_enc_pwdtype();
      if (((((iVar3 == 0xb7) || (iVar3 = driver_get_module(), iVar3 == 0x8207)) ||
           (iVar3 = get_enc_pwdtype(), iVar3 == 0xb4)) ||
          ((iVar3 = get_enc_pwdtype(), iVar3 == 0xb5 || (iVar3 = get_enc_pwdtype(), iVar3 == 0xb1)))
          ) || (iVar3 = get_enc_pwdtype(), iVar3 == 0xa0)) {
        puVar5 = (undefined4 *)get_server_addr();
        *puVar7 = *(undefined1 *)((int)puVar5 + 5);
        puVar7[1] = *(undefined1 *)(puVar5 + 1);
        puVar7[2] = *(undefined1 *)((int)puVar5 + 3);
        puVar7[3] = *(undefined1 *)((int)puVar5 + 2);
        puVar7[4] = *(undefined1 *)((int)puVar5 + 1);
        puVar7[5] = *(undefined1 *)puVar5;
        for (iVar3 = 0; iVar3 < 6; iVar3 = iVar3 + 1) {
          sprintf((char *)((int)&uStack00000014 + iVar3 * 2),"%02X",(uint)(byte)puVar7[iVar3]);
        }
      }
      else {
        puVar5 = (undefined4 *)pwd_513b_pwd5_get_addr();
        for (iVar3 = 0; iVar3 < 6; iVar3 = iVar3 + 1) {
          puVar7[iVar3] = *(undefined1 *)((int)puVar5 + (5 - iVar3));
          sprintf((char *)((int)&uStack00000014 + iVar3 * 2),"%02X");
        }
      }
      iVar3 = driver_get_log_level();
      if (1 < iVar3) {
        fprintf((FILE *)**(undefined4 **)(unaff_r4 + 0x640),"[GOC-D] addr_str:%s%s",
                (char *)&uStack00000014,"\n");
      }
      DAT_00145ba0 = *puVar5;
      DAT_00145ba4 = *(undefined2 *)(puVar5 + 1);
    }
  }
  pvVar2 = DAT_00145bb0;
  iVar3 = memcmp(DAT_00145bb0,*(void **)(unaff_r4 + 0x5f4),8);
  if (iVar3 == 0) {
    iVar3 = memcmp((void *)(DAT_00145bb4 + -4 + (int)pvVar2),*(void **)(unaff_r4 + 0x4f4),4);
    if (iVar3 == 0) {
      DAT_00145bc8 = 1;
      iVar3 = driver_get_module();
      if (((iVar3 != 0x8206) && (iVar3 = driver_get_module(), iVar3 != 0x8205)) &&
         (iVar3 = driver_get_module(), iVar3 != 0x8207)) {
        Pwd_mcu_inter();
      }
      DAT_0013143c = 0xffffffff;
      send_next_cmd();
    }
    else {
      iVar3 = driver_get_log_level();
      if (0 < iVar3) {
        fprintf((FILE *)**(undefined4 **)(unaff_r4 + 0x664),"[GOC-E] fw error,signature ext error%s"
                ,"\n");
      }
      driver_CsrPmemFree(DAT_00145bb0);
    }
  }
  else {
    iVar3 = driver_get_log_level();
    if (0 < iVar3) {
      fprintf((FILE *)**(undefined4 **)(unaff_r4 + 0x664),"[GOC-E] fw error,signature error%s","\n")
      ;
    }
    driver_CsrPmemFree(DAT_00145bb0);
  }
  return;
}
