// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、from、setlocale、textdomain、bindtextdomain，使用字符串 "extern"，并访问全局量 DAT_0000e9e8，根据条件分支处理。
// 名称：FUN_0000cb3c
// 地址：0xcb3c
// 组件：glib-compile-resources
// 反编译器：Ghidra 12.2

undefined4 FUN_0000cb3c(int param_1,int param_2)

{
  int iVar1;
  size_t sVar2;
  undefined4 uVar3;
  char *pcVar4;
  int local_1c8;
  int local_1c4 [2];
  uint local_1bc;
  int local_1b8;
  undefined4 *local_1b4;
  undefined1 auStack_1b0 [4];
  undefined1 auStack_1ac [24];
  char *local_194 [3];
  undefined4 local_188;
  char **local_184;
  char *local_180;
  undefined *local_17c;
  char *local_178;
  undefined4 local_16c;
  undefined4 *local_168;
  char *local_164;
  char *local_160;
  char *local_15c;
  int *local_14c;
  char *local_148;
  char *local_140;
  int *local_130;
  char *local_12c;
  char *local_124;
  int *local_114;
  char *local_110;
  char *local_108;
  int *local_f8;
  char *local_f4;
  char *local_ec;
  int *local_dc;
  char *local_d8;
  char *local_d0;
  int *local_c0;
  char *local_bc;
  char *local_b4;
  undefined4 local_a8;
  char **local_a4;
  char *local_a0;
  char *local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  char *local_5c;
  int local_58;
  FILE *local_54;
  FILE *local_50;
  char *local_4c;
  char *local_48;
  undefined4 local_44;
  char *local_40;
  char *local_3c;
  int local_38;
  undefined4 *local_34;
  int local_30;
  char *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  undefined4 local_14;
  char *local_10;
  char *local_c;

  local_5c = (char *)0x0;
  local_60 = 0;
  local_64 = 0;
  local_68 = 0;
  local_6c = 0;
  local_70 = 0;
  local_74 = 0;
  local_78 = 0;
  local_7c = (char *)0x0;
  local_10 = "extern";
  local_1c8 = param_2;
  local_1c4[0] = param_1;
  memset(local_194,0,0x118);
  local_194[0] = "target";
  local_188 = 4;
  local_184 = &local_5c;
  local_180 = "name of the output file";
  local_17c = &DAT_0000e9e8;
  local_178 = "sourcedir";
  local_16c = 6;
  local_168 = &DAT_00017b8c;
  local_164 = "The directories where files are to be read from (default to current directory)";
  local_160 = "DIRECTORY";
  local_15c = "generate";
  local_14c = &local_64;
  local_148 = "Generate output in the format selected for by the target filename extension";
  local_140 = "generate-header";
  local_130 = &local_6c;
  local_12c = "Generate source header";
  local_124 = "generate-source";
  local_114 = &local_68;
  local_110 = "Generate sourcecode used to link in the resource file into your code";
  local_108 = "generate-dependencies";
  local_f8 = &local_78;
  local_f4 = "Generate dependency list";
  local_ec = "manual-register";
  local_dc = &local_70;
  local_d8 = "Don\'t automatically create and register resource";
  local_d0 = "internal";
  local_c0 = &local_74;
  local_bc = "Don\'t export functions; declare them G_GNUC_INTERNAL";
  local_b4 = "c-name";
  local_a8 = 1;
  local_a4 = &local_7c;
  local_a0 = "C identifier name used for the generated source code";
  setlocale(6,"");
  textdomain("glib20");
  bindtextdomain("glib20",
                 "/home/cj.xu/3_6_master/linux/sdk/prebuiltsrc/thirdparty/glib-2.40.2/_install/usr/local/share/locale"
                );
  bind_textdomain_codeset("glib20","UTF-8");
  local_20 = g_option_context_new(&DAT_0000e9e8);
  g_option_context_set_translation_domain(local_20,"glib20");
  g_option_context_set_summary
            (local_20,
             "Compile a resource specification into a resource file.\nResource specification files have the extension .gresource.xml,\nand the resource file have the extension called .gresource."
            );
  g_option_context_add_main_entries(local_20,local_194,"glib20");
  local_58 = 0;
  iVar1 = g_option_context_parse(local_20,local_1c4,&local_1c8,&local_58);
  if (iVar1 == 0) {
    g_printerr(&DAT_0000e9a0,*(undefined4 *)(local_58 + 8));
    uVar3 = 1;
  }
  else {
    g_option_context_free(local_20);
    if (local_1c4[0] == 2) {
      if (local_74 != 0) {
        local_10 = "G_GNUC_INTERNAL";
      }
      local_24 = *(undefined4 *)(local_1c8 + 4);
      uVar3 = g_getenv("XMLLINT");
      DAT_00017b90 = g_strdup(uVar3);
      if (DAT_00017b90 == 0) {
        DAT_00017b90 = g_find_program_in_path("xmllint");
      }
      if (DAT_00017b90 == 0) {
        g_printerr("XMLLINT not set and xmllint not found in path; skipping xml preprocessing.\n");
      }
      uVar3 = g_getenv("GDK_PIXBUF_PIXDATA");
      DAT_00017b94 = g_strdup(uVar3);
      if (DAT_00017b94 == 0) {
        DAT_00017b94 = g_find_program_in_path("gdk-pixbuf-pixdata");
      }
      if (local_5c == (char *)0x0) {
        local_28 = g_path_get_dirname(local_24);
        local_2c = (char *)g_path_get_basename(local_24);
        iVar1 = g_str_has_suffix(local_2c,&DAT_0000ee10);
        if (iVar1 != 0) {
          sVar2 = strlen(local_2c);
          local_2c[sVar2 - 4] = '\0';
        }
        if (local_68 == 0) {
          iVar1 = g_str_has_suffix(local_2c,".gresource");
          if (iVar1 == 0) {
            local_14 = g_strconcat(local_2c,".gresource",0);
          }
          else {
            local_14 = g_strdup(local_2c);
          }
        }
        else {
          iVar1 = g_str_has_suffix(local_2c,".gresource");
          if (iVar1 != 0) {
            sVar2 = strlen(local_2c);
            local_2c[sVar2 - 10] = '\0';
          }
          local_14 = g_strconcat(local_2c,&DAT_0000ee24,0);
        }
        local_5c = (char *)g_build_filename(local_28,local_14,0);
        g_free(local_14);
        g_free(local_28);
        g_free(local_2c);
      }
      else if (local_64 != 0) {
        iVar1 = g_str_has_suffix(local_5c,&DAT_0000ee24);
        if (iVar1 == 0) {
          iVar1 = g_str_has_suffix(local_5c,&DAT_0000ee28);
          if (iVar1 == 0) {
            g_str_has_suffix(local_5c,".gresource");
          }
          else {
            local_6c = 1;
          }
        }
        else {
          local_68 = 1;
        }
      }
      local_30 = FUN_0000c72c(local_24,local_78 == 0);
      if (local_30 == 0) {
        g_free(local_5c);
        uVar3 = 1;
      }
      else {
        if (local_78 == 0) {
          if ((local_68 == 0) && (local_6c == 0)) {
            local_60 = g_strdup(local_5c);
          }
          else {
            if (local_68 != 0) {
              local_38 = g_file_open_tmp(0,&local_60,0);
              if (local_38 == -1) {
                g_printerr("Can\'t open temp file\n");
                return 1;
              }
              close(local_38);
            }
            if (local_7c == (char *)0x0) {
              local_3c = (char *)g_path_get_basename(local_24);
              local_40 = strchr(local_3c,0x2e);
              if (local_40 != (char *)0x0) {
                *local_40 = '\0';
              }
              local_44 = g_string_new(&DAT_0000e764);
              for (local_18 = 0; local_3c[local_18] != '\0'; local_18 = local_18 + 1) {
                local_48 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz_";
                local_4c = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789_";
                if (local_18 == 0) {
                  pcVar4 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz_";
                }
                else {
                  pcVar4 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789_";
                }
                pcVar4 = strchr(pcVar4,(uint)(byte)local_3c[local_18]);
                if (pcVar4 == (char *)0x0) {
                  if (local_3c[local_18] == '-') {
                    FUN_0000b83c(local_44,0x5f);
                  }
                }
                else {
                  FUN_0000b83c(local_44,local_3c[local_18]);
                }
              }
              local_7c = (char *)g_string_free(local_44,0);
            }
          }
        }
        else {
          g_hash_table_iter_init(auStack_1ac,local_30);
          while (iVar1 = g_hash_table_iter_next(auStack_1ac,auStack_1b0,&local_1b4), iVar1 != 0) {
            local_34 = local_1b4;
            g_print(&DAT_0000e9a0,*local_1b4);
          }
        }
        for (local_c = local_7c; (local_c != (char *)0x0 && (*local_c == '_'));
            local_c = local_c + 1) {
        }
        if ((local_60 == 0) || (iVar1 = FUN_0000cafc(local_30,local_60,&local_58), iVar1 != 0)) {
          if (local_6c == 0) {
            if (local_68 != 0) {
              iVar1 = g_file_get_contents(local_60,&local_1b8,&local_1bc,0);
              if (iVar1 == 0) {
                g_printerr("can\'t read back temporary file");
                return 1;
              }
              g_unlink(local_60);
              local_54 = fopen64(local_5c,"w");
              if (local_54 == (FILE *)0x0) {
                g_printerr("can\'t write to file %s",local_5c);
                return 1;
              }
              fprintf(local_54,
                      "#include <gio/gio.h>\n\n#if defined (__ELF__) && ( __GNUC__ > 2 || (__GNUC__ == 2 && __GNUC_MINOR__ >= 6))\n# define SECTION __attribute__ ((section (\".gresource.%s\"), aligned (8)))\n#else\n# define SECTION\n#endif\n\nstatic const SECTION union { const guint8 data[%u]; const double alignment; void * const ptr;}  %s_resource_data = { {\n"
                      ,local_c,local_1bc,local_7c);
              for (local_1c = 0; local_1c < local_1bc; local_1c = local_1c + 1) {
                if ((local_1c & 7) == 0) {
                  fwrite(&DAT_0000f110,1,2,local_54);
                }
                fprintf(local_54,"0x%2.2x",(uint)*(byte *)(local_1b8 + local_1c));
                if (local_1bc - 1 != local_1c) {
                  fwrite(&DAT_0000f11c,1,2,local_54);
                }
                if (((local_1c & 7) == 7) || (local_1bc - 1 == local_1c)) {
                  fputc(10,local_54);
                }
              }
              fwrite("} };\n",1,5,local_54);
              fprintf(local_54,
                      "\nstatic GStaticResource static_resource = { %s_resource_data.data, sizeof (%s_resource_data.data), NULL, NULL, NULL };\n%s GResource *%s_get_resource (void);\nGResource *%s_get_resource (void)\n{\n  return g_static_resource_get_resource (&static_resource);\n}\n"
                      ,local_7c,local_7c,local_10,local_7c,local_7c);
              if (local_70 == 0) {
                fwrite("/*\n  If G_HAS_CONSTRUCTORS is true then the compiler support *both* constructors and\n  destructors, in a sane way, including e.g. on library unload. If not you\'re on\n  your own.\n\n  Some compilers need #pragma to handle this, which does not work with macros,\n  so the way you need to use this is (for constructors):\n\n  #ifdef G_DEFINE_CONSTRUCTOR_NEEDS_PRAGMA\n  #pragma G_DEFINE_CONSTRUCTOR_PRAGMA_ARGS(my_constructor)\n  #endif\n  G_DEFINE_CONSTRUCTOR(my_constructor)\n  static void my_constructor(void) {\n   ...\n  }\n\n*/\n\n#if  __GNUC__ > 2 || (__GNUC__ == 2 && __GNUC_MINOR__ >= 7)\n\n#define G_HAS_CONSTRUCTORS 1\n\n#define G_DEFINE_CONSTRUCTOR(_func) static void __attribute__((constructor)) _func (void);\n#define G_DEFINE_DESTRUCTOR(_func) static void __attribute__((destructor)) _func (void);\n\n#elif defined (_MSC_VER) && (_MSC_VER >= 1500)\n/* Visual studio 2008 and later has _Pragma */\n\n#define G_HAS_CONSTRUCTORS 1\n\n#define G_DEFINE_CONSTRUCTOR(_func) \\\n  static void _func(void); \\\n  static int _func ## _wrapper(void) { _func(); return 0; } \\\n  __pragma(section(\".CRT$XCU\",read)) \\\n  __declspec(allocate(\".CRT$XCU\")) static int (* _array ## _func)(void) = _func ## _wrapper;\n\n#define G_DEFINE_DESTRUCTOR(_func) \\\n  static void _func(void); \\\n  static int _func ## _constructor(void) { atexit (_func); return 0; } \\\n  __pragma(section(\".CRT$XCU\",read)) \\\n  __declspec(allocate(\".CRT$XCU\")) static int (* _array ## _func)(void) = _func ## _constructor;\n\n#elif defined (_MSC_VER)\n\n#define G_HAS_CONSTRUCTORS 1\n\n/* Pre Visual studio 2008 must use #pragma section */\n#define G_DEFINE_CONSTRUCTOR_NEEDS_PRAGMA 1\n#define G_DEFINE_DESTRUCTOR_NEEDS_PRAGMA 1\n\n#define G_DEFINE_CONSTRUCTOR_PRAGMA_ARGS(_func) \\\n  section(\".CRT$XCU\",read)\n#define G_DEFINE_CONSTRUCTOR(_func) \\\n  static void _func(void); \\\n  static int _func ## _wrapper(void) { _func(); return 0; } \\\n  __declspec(allocate(\".CRT$XCU\")) static int (*p)(void) = _func ## _wrapper;\n\n#define G_DEFINE_DESTRUCTOR_PRAGMA_ARGS(_func) \\\n  section(\".CRT$XCU\",read)\n#define G_DEFINE_DESTRUCTOR(_func) ..." /* TRUNCATED STRING LITERAL */
                       ,1,0xb3b,local_54);
                fwrite("\n#ifdef G_HAS_CONSTRUCTORS\n\n#ifdef G_DEFINE_CONSTRUCTOR_NEEDS_PRAGMA\n#pragma G_DEFINE_CONSTRUCTOR_PRAGMA_ARGS(resource_constructor)\n#endif\nG_DEFINE_CONSTRUCTOR(resource_constructor)\n#ifdef G_DEFINE_DESTRUCTOR_NEEDS_PRAGMA\n#pragma G_DEFINE_DESTRUCTOR_PRAGMA_ARGS(resource_destructor)\n#endif\nG_DEFINE_DESTRUCTOR(resource_destructor)\n\n#else\n#warning \"Constructor not supported on this compiler, linking in resources will not work\"\n#endif\n\nstatic void resource_constructor (void)\n{\n  g_static_resource_init (&static_resource);\n}\n\nstatic void resource_destructor (void)\n{\n  g_static_resource_fini (&static_resource);\n}\n"
                       ,1,0x266,local_54);
              }
              else {
                fprintf(local_54,
                        "\n%s void %s_unregister_resource (void);\nvoid %s_unregister_resource (void)\n{\n  g_static_resource_fini (&static_resource);\n}\n\n%s void %s_register_resource (void);\nvoid %s_register_resource (void)\n{\n  g_static_resource_init (&static_resource);\n}\n"
                        ,local_10,local_7c,local_7c,local_10,local_7c,local_7c);
              }
              fclose(local_54);
              g_free(local_1b8);
            }
          }
          else {
            local_50 = fopen64(local_5c,"w");
            if (local_50 == (FILE *)0x0) {
              g_printerr("can\'t write to file %s",local_5c);
              return 1;
            }
            fprintf(local_50,
                    "#ifndef __RESOURCE_%s_H__\n#define __RESOURCE_%s_H__\n\n#include <gio/gio.h>\n\n%s GResource *%s_get_resource (void);\n"
                    ,local_7c,local_7c,local_10,local_7c);
            if (local_70 != 0) {
              fprintf(local_50,
                      "\n%s void %s_register_resource (void);\n%s void %s_unregister_resource (void);\n\n"
                      ,local_10,local_7c,local_10,local_7c);
            }
            fwrite("#endif\n",1,7,local_50);
            fclose(local_50);
          }
          g_free(local_60);
          g_free(local_5c);
          g_hash_table_destroy(local_30);
          g_free(DAT_00017b90);
          uVar3 = 0;
        }
        else {
          g_printerr(&DAT_0000e9a0,*(undefined4 *)(local_58 + 8));
          g_free(local_5c);
          uVar3 = 1;
        }
      }
    }
    else {
      uVar3 = gettext("You should give exactly one file name\n");
      g_printerr(uVar3);
      uVar3 = 1;
    }
  }
  return uVar3;
}
