// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 memcpy、FUN_0000bbbc、g_slist_prepend、g_slist_reverse、g_scanner_new，使用字符串 "/dev/stdin"，并访问全局量 PTR_s_g_cclosure_marshal_VOID__VOID_0000dc8c，根据条件分支处理。
// 名称：FUN_0000b5f8
// 地址：0xb5f8
// 组件：glib-genmarshal
// 反编译器：Ghidra 12.2

uint FUN_0000b5f8(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int local_a0;
  int local_9c [2];
  undefined4 local_94;
  undefined4 *local_90;
  undefined4 *local_8c;
  undefined4 auStack_88 [22];
  undefined4 *local_30;
  char *local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 *local_20;
  int local_1c;
  int local_18;
  uint local_14;
  undefined4 *local_10;
  undefined4 *local_c;

  local_a0 = param_2;
  local_9c[0] = param_1;
  memcpy(auStack_88,&PTR_s_g_cclosure_marshal_VOID__VOID_0000dc8c,0x58);
  local_10 = (undefined4 *)0x0;
  FUN_0000bbbc(local_9c,&local_a0);
  for (local_14 = 1; (int)local_14 < local_9c[0]; local_14 = local_14 + 1) {
    local_10 = (undefined4 *)g_slist_prepend(local_10,*(undefined4 *)(local_a0 + local_14 * 4));
  }
  if (local_10 == (undefined4 *)0x0) {
    local_10 = (undefined4 *)g_slist_prepend(0,"/dev/stdin");
  }
  else {
    local_10 = (undefined4 *)g_slist_reverse(local_10);
  }
  local_24 = g_scanner_new(&PTR_DAT_0000c52c);
  DAT_00016ee8 = stdout;
  DAT_00016ee4 = g_hash_table_new(g_str_hash,g_str_equal);
  if (DAT_00016ed4 != 0) {
    for (local_14 = 0; local_14 < 0x16; local_14 = local_14 + 1) {
      local_28 = g_strdup(auStack_88[local_14]);
      g_hash_table_insert(DAT_00016ee4,local_28,local_28);
    }
  }
  g_fprintf(DAT_00016ee8,&DAT_0000d33c);
  if ((DAT_00016eec != 0) && (DAT_00016ed4 != 0)) {
    g_fprintf(DAT_00016ee8,"#ifndef __%s_MARSHAL_H__\n",DAT_00016ed0);
    g_fprintf(DAT_00016ee8,"#define __%s_MARSHAL_H__\n\n",DAT_00016ed0);
  }
  if (((DAT_00016eec != 0) || (DAT_00016ef0 != 0)) && (DAT_00016ed4 != 0)) {
    g_fprintf(DAT_00016ee8,"#include\t<glib-object.h>\n\n");
  }
  if (DAT_00016eec != 0) {
    g_fprintf(DAT_00016ee8,"G_BEGIN_DECLS\n");
  }
  if (DAT_00016ef0 != 0) {
    FUN_00009088();
  }
  local_c = local_10;
  do {
    if (local_c == (undefined4 *)0x0) {
      if ((DAT_00016eec != 0) && (g_fprintf(DAT_00016ee8,"\nG_END_DECLS\n"), DAT_00016ed4 != 0)) {
        g_fprintf(DAT_00016ee8,"\n#endif /* __%s_MARSHAL_H__ */\n",DAT_00016ed0);
      }
      g_fprintf(DAT_00016ee8,&DAT_0000d33c);
      g_slist_free(local_10);
      g_scanner_destroy(local_24);
      g_hash_table_foreach_remove(DAT_00016ee4,FUN_0000b5c8,0);
      g_hash_table_destroy(DAT_00016ee4);
      return DAT_00016f00;
    }
    local_2c = (char *)*local_c;
    iVar1 = strcmp(local_2c,"/dev/stdin");
    if (iVar1 == 0) {
      local_18 = dup(0);
    }
    else {
      local_18 = open64(local_2c,0,0);
    }
    if (local_18 < 0) {
      piVar2 = __errno_location();
      uVar3 = g_strerror(*piVar2);
      g_log("GLib-Genmarshal",0x10,"failed to open \"%s\": %s",local_2c,uVar3);
      DAT_00016f00 = DAT_00016f00 | 1;
    }
    else {
      *(char **)(local_24 + 0xc) = local_2c;
      g_scanner_input_file(local_24,local_18);
      do {
        local_1c = 0x100;
        iVar1 = g_scanner_peek_next_token(local_24);
        if (iVar1 == 0) {
LAB_0000ba20:
          if (local_1c != 0x100) {
            g_scanner_unexp_token(local_24,local_1c,"type name",0,0,0,1);
            DAT_00016f00 = DAT_00016f00 | 1;
            break;
          }
          g_scanner_peek_next_token(local_24);
        }
        else {
          if (iVar1 != 10) {
            local_94 = 0;
            local_90 = (undefined4 *)0x0;
            local_8c = (undefined4 *)0x0;
            local_1c = FUN_0000b430(local_24,&local_94);
            if (local_1c == 0x100) {
              FUN_0000aff4(&local_94);
            }
            g_free(local_94);
            if (local_90 != (undefined4 *)0x0) {
              g_free(*local_90);
            }
            g_free(local_90);
            for (local_20 = local_8c; local_20 != (undefined4 *)0x0;
                local_20 = (undefined4 *)local_20[1]) {
              local_30 = (undefined4 *)*local_20;
              g_free(*local_30);
              g_free(local_30);
            }
            g_list_free(local_8c);
            goto LAB_0000ba20;
          }
          g_scanner_get_next_token(local_24);
        }
      } while (*(int *)(local_24 + 0x30) != 0);
      close(local_18);
    }
    local_c = (undefined4 *)local_c[1];
  } while( true );
}
