// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 g_string_new、strcmp、gettext、installed、g_string_printf，使用字符串 "help"，并访问全局量 DAT_0000c9d4，根据条件分支处理。
// 名称：FUN_0000a7e8
// 地址：0xa7e8
// 组件：gsettings
// 反编译器：Ghidra 12.2

bool FUN_0000a7e8(int param_1,char *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puVar4;
  char *pcVar5;
  char *local_28;
  int local_24;
  char *local_18;
  undefined4 local_14;

  puVar1 = (undefined4 *)g_string_new(0);
  local_28 = param_2;
  local_24 = param_1;
  if (param_2 != (char *)0x0) {
    iVar2 = strcmp(param_2,"help");
    if (iVar2 == 0) {
      local_14 = gettext("Print help");
      local_18 = "[COMMAND]";
    }
    else {
      iVar2 = strcmp(param_2,"--version");
      if (iVar2 == 0) {
        local_14 = gettext("Print version information and exit");
        local_18 = "";
      }
      else {
        iVar2 = strcmp(param_2,"list-schemas");
        if (iVar2 == 0) {
          local_14 = gettext("List the installed (non-relocatable) schemas");
          local_18 = "";
        }
        else {
          iVar2 = strcmp(param_2,"list-relocatable-schemas");
          if (iVar2 == 0) {
            local_14 = gettext("List the installed relocatable schemas");
            local_18 = "";
          }
          else {
            iVar2 = strcmp(param_2,"list-keys");
            if (iVar2 == 0) {
              local_14 = gettext("List the keys in SCHEMA");
              local_18 = "SCHEMA[:PATH]";
            }
            else {
              iVar2 = strcmp(param_2,"list-children");
              if (iVar2 == 0) {
                local_14 = gettext("List the children of SCHEMA");
                local_18 = "SCHEMA[:PATH]";
              }
              else {
                iVar2 = strcmp(param_2,"list-recursively");
                if (iVar2 == 0) {
                  local_14 = gettext(
                                    "List keys and values, recursively\nIf no SCHEMA is given, list all keys\n"
                                    );
                  local_18 = "[SCHEMA[:PATH]]";
                }
                else {
                  iVar2 = strcmp(param_2,"get");
                  if (iVar2 == 0) {
                    local_14 = gettext("Get the value of KEY");
                    local_18 = "SCHEMA[:PATH] KEY";
                  }
                  else {
                    iVar2 = strcmp(param_2,"range");
                    if (iVar2 == 0) {
                      local_14 = gettext("Query the range of valid values for KEY");
                      local_18 = "SCHEMA[:PATH] KEY";
                    }
                    else {
                      iVar2 = strcmp(param_2,"set");
                      if (iVar2 == 0) {
                        local_14 = gettext("Set the value of KEY to VALUE");
                        local_18 = "SCHEMA[:PATH] KEY VALUE";
                      }
                      else {
                        iVar2 = strcmp(param_2,"reset");
                        if (iVar2 == 0) {
                          local_14 = gettext("Reset KEY to its default value");
                          local_18 = "SCHEMA[:PATH] KEY";
                        }
                        else {
                          iVar2 = strcmp(param_2,"reset-recursively");
                          if (iVar2 == 0) {
                            local_14 = gettext("Reset all keys in SCHEMA to their defaults");
                            local_18 = "SCHEMA[:PATH]";
                          }
                          else {
                            iVar2 = strcmp(param_2,"writable");
                            if (iVar2 == 0) {
                              local_14 = gettext("Check if KEY is writable");
                              local_18 = "SCHEMA[:PATH] KEY";
                            }
                            else {
                              iVar2 = strcmp(param_2,"monitor");
                              if (iVar2 == 0) {
                                local_14 = gettext(
                                                  "Monitor KEY for changes.\nIf no KEY is specified, monitor all keys in SCHEMA.\nUse ^C to stop monitoring.\n"
                                                  );
                                local_18 = "SCHEMA[:PATH] [KEY]";
                              }
                              else {
                                uVar3 = gettext("Unknown command %s\n\n");
                                g_string_printf(puVar1,uVar3,param_2);
                                local_24 = 0;
                                local_28 = (char *)0x0;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  if (local_28 == (char *)0x0) {
    uVar3 = gettext(
                   "Usage:\n  gsettings --version\n  gsettings [--schemadir SCHEMADIR] COMMAND [ARGS...]\n\nCommands:\n  help                      Show this information\n  list-schemas              List installed schemas\n  list-relocatable-schemas  List relocatable schemas\n  list-keys                 List keys in a schema\n  list-children             List children of a schema\n  list-recursively          List keys and values, recursively\n  range                     Queries the range of a key\n  get                       Get the value of a key\n  set                       Set the value of a key\n  reset                     Reset the value of a key\n  reset-recursively         Reset all values in a given schema\n  writable                  Check if a key is writable\n  monitor                   Watch for changes\n\nUse \'gsettings help COMMAND\' to get detailed help.\n\n"
                   );
    g_string_append(puVar1,uVar3);
  }
  else {
    uVar3 = gettext("Usage:\n  gsettings [--schemadir SCHEMADIR] %s %s\n\n%s\n\n");
    if (*local_18 == '\0') {
      puVar4 = &DAT_0000c9d4;
    }
    else {
      puVar4 = (undefined *)gettext(local_18);
    }
    g_string_append_printf(puVar1,uVar3,local_28,puVar4,local_14);
    uVar3 = gettext("Arguments:\n");
    g_string_append(puVar1,uVar3);
    uVar3 = gettext("  SCHEMADIR A directory to search for additional schemas\n");
    g_string_append(puVar1,uVar3);
    pcVar5 = strstr(local_18,"[COMMAND]");
    if (pcVar5 == (char *)0x0) {
      pcVar5 = strstr(local_18,"SCHEMA");
      if (pcVar5 != (char *)0x0) {
        uVar3 = gettext(
                       "  SCHEMA    The name of the schema\n  PATH      The path, for relocatable schemas\n"
                       );
        g_string_append(puVar1,uVar3);
      }
    }
    else {
      uVar3 = gettext("  COMMAND   The (optional) command to explain\n");
      g_string_append(puVar1,uVar3);
    }
    pcVar5 = strstr(local_18,"[KEY]");
    if (pcVar5 == (char *)0x0) {
      pcVar5 = strstr(local_18,"KEY");
      if (pcVar5 != (char *)0x0) {
        uVar3 = gettext("  KEY       The key within the schema\n");
        g_string_append(puVar1,uVar3);
      }
    }
    else {
      uVar3 = gettext("  KEY       The (optional) key within the schema\n");
      g_string_append(puVar1,uVar3);
    }
    pcVar5 = strstr(local_18,"VALUE");
    if (pcVar5 != (char *)0x0) {
      uVar3 = gettext("  VALUE     The value to set\n");
      g_string_append(puVar1,uVar3);
    }
    g_string_append(puVar1,&DAT_0000d1d4);
  }
  if (local_24 == 0) {
    g_printerr(&DAT_0000c854,*puVar1);
  }
  else {
    g_print(&DAT_0000c930,*puVar1);
  }
  g_string_free(puVar1,1);
  return local_24 == 0;
}
