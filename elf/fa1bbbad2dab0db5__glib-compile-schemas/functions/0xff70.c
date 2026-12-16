// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 g_key_file_new、g_key_file_load_from_file、fprintf、g_key_file_free、g_clear_error，使用字符串 "%s: %s."，并访问全局量 LAB_000104e8，根据条件分支处理。
// 名称：FUN_0000ff70
// 地址：0xff70
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

undefined4 FUN_0000ff70(undefined4 param_1,int *param_2,int param_3)

{
  FILE *pFVar1;
  int iVar2;
  char *pcVar3;
  int *local_50;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  char *local_1c;
  int local_18;
  int local_14;

  local_44 = 0;
  local_50 = param_2;
  do {
    while( true ) {
      local_1c = (char *)*local_50;
      if (local_1c == (char *)0x0) {
        return 1;
      }
      local_20 = g_key_file_new();
      iVar2 = g_key_file_load_from_file(local_20,local_1c,0,&local_44);
      if (iVar2 != 0) break;
      fprintf(stderr,"%s: %s.  ",local_1c,*(char **)(local_44 + 8));
      g_key_file_free(local_20);
      g_clear_error(&local_44);
      pFVar1 = stderr;
      if (param_3 != 0) {
        pcVar3 = (char *)gettext("--strict was specified; exiting.\n");
        fprintf(pFVar1,pcVar3);
        return 0;
      }
      pcVar3 = (char *)gettext("Ignoring this file.\n");
      fprintf(pFVar1,pcVar3);
      local_50 = local_50 + 1;
    }
    local_24 = g_key_file_get_groups(local_20,0);
    for (local_14 = 0; *(int *)(local_24 + local_14 * 4) != 0; local_14 = local_14 + 1) {
      local_28 = *(undefined4 *)(local_24 + local_14 * 4);
      local_2c = g_hash_table_lookup(param_1,local_28);
      if (local_2c != 0) {
        local_30 = g_key_file_get_keys(local_20,local_28,0,0);
        if (local_30 == 0) {
          g_assertion_message_expr
                    ("GLib-GIO","glib-compile-schemas.c",0x736,"set_overrides","keys != NULL");
        }
        for (local_18 = 0; *(int *)(local_30 + local_18 * 4) != 0; local_18 = local_18 + 1) {
          local_34 = *(undefined4 *)(local_30 + local_18 * 4);
          local_38 = g_hash_table_lookup(*(undefined4 *)(local_2c + 0x14),local_34);
          pFVar1 = stderr;
          if (local_38 == 0) {
            pcVar3 = (char *)gettext(
                                    "No such key \'%s\' in schema \'%s\' as specified in override file \'%s\'"
                                    );
            fprintf(pFVar1,pcVar3,local_34,local_28,local_1c);
            pFVar1 = stderr;
            if (param_3 != 0) {
              pcVar3 = (char *)gettext(" and --strict was specified; exiting.\n");
              fprintf(pFVar1,pcVar3);
              g_key_file_free(local_20);
              g_strfreev(local_24);
              g_strfreev(local_30);
              return 0;
            }
            pcVar3 = (char *)gettext("; ignoring override for this key.\n");
            fprintf(pFVar1,pcVar3);
          }
          else {
            local_3c = g_key_file_get_value(local_20,local_28,local_34,0);
            if (local_3c == 0) {
              g_assertion_message_expr
                        ("GLib-GIO","glib-compile-schemas.c",0x756,"set_overrides","string != NULL")
              ;
            }
            local_40 = g_variant_parse(*(undefined4 *)(local_38 + 4),local_3c,0,0,&local_44);
            pFVar1 = stderr;
            if (local_40 == 0) {
              pcVar3 = (char *)gettext(
                                      "error parsing key \'%s\' in schema \'%s\' as specified in override file \'%s\': %s."
                                      );
              fprintf(pFVar1,pcVar3,local_34,local_28,local_1c,*(undefined4 *)(local_44 + 8));
              g_clear_error(&local_44);
              g_free(local_3c);
              pFVar1 = stderr;
              if (param_3 != 0) {
                pcVar3 = (char *)gettext("--strict was specified; exiting.\n");
                fprintf(pFVar1,pcVar3);
                g_key_file_free(local_20);
                g_strfreev(local_24);
                g_strfreev(local_30);
                return 0;
              }
              pcVar3 = (char *)gettext("Ignoring override for this key.\n");
              fprintf(pFVar1,pcVar3);
            }
            else if (*(int *)(local_38 + 0x28) == 0) {
              if ((*(int *)(*(int *)(local_38 + 0x1c) + 4) == 0) ||
                 (iVar2 = FUN_0000c6bc(local_40,*(undefined4 *)(local_38 + 0x1c)), pFVar1 = stderr,
                 iVar2 != 0)) goto LAB_000104e8;
              pcVar3 = (char *)gettext(
                                      "override for key \'%s\' in schema \'%s\' in override file \'%s\' is not in the list of valid choices"
                                      );
              fprintf(pFVar1,pcVar3,local_34,local_28,local_1c);
              g_variant_unref(local_40);
              g_free(local_3c);
              pFVar1 = stderr;
              if (param_3 != 0) {
                pcVar3 = (char *)gettext(" and --strict was specified; exiting.\n");
                fprintf(pFVar1,pcVar3);
                g_key_file_free(local_20);
                g_strfreev(local_24);
                g_strfreev(local_30);
                return 0;
              }
              pcVar3 = (char *)gettext("; ignoring override for this key.\n");
              fprintf(pFVar1,pcVar3);
            }
            else {
              iVar2 = g_variant_compare(local_40,*(undefined4 *)(local_38 + 0x28));
              if ((iVar2 < 0) ||
                 (iVar2 = g_variant_compare(local_40,*(undefined4 *)(local_38 + 0x2c)), 0 < iVar2))
              {
                pFVar1 = stderr;
                pcVar3 = (char *)gettext(
                                        "override for key \'%s\' in schema \'%s\' in override file \'%s\' is outside the range given in the schema"
                                        );
                fprintf(pFVar1,pcVar3,local_34,local_28,local_1c);
                g_variant_unref(local_40);
                g_free(local_3c);
                pFVar1 = stderr;
                if (param_3 != 0) {
                  pcVar3 = (char *)gettext(" and --strict was specified; exiting.\n");
                  fprintf(pFVar1,pcVar3);
                  g_key_file_free(local_20);
                  g_strfreev(local_24);
                  g_strfreev(local_30);
                  return 0;
                }
                pcVar3 = (char *)gettext("; ignoring override for this key.\n");
                fprintf(pFVar1,pcVar3);
              }
              else {
LAB_000104e8:
                g_variant_unref(*(undefined4 *)(local_38 + 0x18));
                *(int *)(local_38 + 0x18) = local_40;
                g_free(local_3c);
              }
            }
          }
        }
        g_strfreev(local_30);
      }
    }
    g_strfreev(local_24);
    local_50 = local_50 + 1;
  } while( true );
}
