// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 g_object_class_list_properties、FUN_0000b0e0、g_free、g_value_init、g_param_spec_get_name，使用字符串 "Element Properties: "，并访问全局量 DAT_0000fb64，按多分支选择处理路径。
// 名称：FUN_0000b9e8
// 地址：0xb9e8
// 组件：gst-inspect-1.0
// 反编译器：Ghidra 12.2

void FUN_0000b9e8(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  undefined *puVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  uint local_ec;
  int *local_e8;
  int local_e4;
  int *local_e0;
  int *local_dc;
  int local_d8;
  int *local_d4;
  int local_d0;
  int local_cc;
  int *local_c8;
  int local_c4;
  int *local_c0;
  undefined4 local_bc;
  int *local_b8;
  int local_b4;
  int *local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  int *local_a0;
  int local_9c;
  int *local_98;
  int *local_94;
  int *local_90;
  int *local_8c;
  int *local_88;
  int *local_84;
  int *local_80;
  int *local_7c;
  int local_78;
  int local_74;
  int *local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  undefined4 *local_58;
  int local_54;
  undefined *local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  uint local_3c;

  local_6c = g_object_class_list_properties(*param_1,&local_ec);
  FUN_0000b0e0(&DAT_0000fb64);
  FUN_0000b0e0("Element Properties:\n");
  local_3c = 0;
  do {
    if (local_ec <= local_3c) {
      if (local_ec == 0) {
        FUN_0000b0e0("  none\n");
      }
      g_free(local_6c);
      return;
    }
    local_108 = 0;
    local_104 = 0;
    local_100 = 0;
    local_fc = 0;
    local_f8 = 0;
    local_f4 = 0;
    local_70 = *(int **)(local_6c + local_3c * 4);
    local_40 = 0;
    g_value_init(&local_108,local_70[3]);
    uVar1 = g_param_spec_get_name(local_70);
    uVar2 = g_param_spec_get_blurb(local_70);
    FUN_0000b0e0("  %-20s: %s\n",uVar1,uVar2);
    local_44 = 1;
    FUN_0000b0e0("%-23.23s flags: ",&DAT_0000fbe0);
    if ((local_70[2] & 1U) == 0) {
      g_param_value_set_default(local_70,&local_108);
    }
    else {
      g_object_get_property(param_1,local_70[1],&local_108);
      local_40 = 1;
      if (local_44 == 0) {
        puVar5 = &DAT_0000fbe4;
      }
      else {
        puVar5 = &DAT_0000fbe0;
      }
      uVar1 = gettext("readable");
      g_print(&DAT_0000fbf4,puVar5,uVar1);
      local_44 = 0;
    }
    if ((local_70[2] & 2U) != 0) {
      if (local_44 == 0) {
        puVar5 = &DAT_0000fbe4;
      }
      else {
        puVar5 = &DAT_0000fbe0;
      }
      uVar1 = gettext("writable");
      g_print(&DAT_0000fbf4,puVar5,uVar1);
      local_44 = 0;
    }
    if (local_70[2] < 0) {
      if (local_44 == 0) {
        puVar5 = &DAT_0000fbe4;
      }
      else {
        puVar5 = &DAT_0000fbe0;
      }
      uVar1 = gettext("deprecated");
      g_print(&DAT_0000fbf4,puVar5,uVar1);
      local_44 = 0;
    }
    if ((local_70[2] & 0x200U) != 0) {
      uVar1 = gettext("controllable");
      g_print(&DAT_0000fc24,uVar1);
      local_44 = 0;
    }
    if ((local_70[2] & 0x1000U) == 0) {
      if ((local_70[2] & 0x800U) == 0) {
        if ((local_70[2] & 0x400U) != 0) {
          uVar1 = gettext("changeable only in NULL or READY state");
          g_print(&DAT_0000fc24,uVar1);
        }
      }
      else {
        uVar1 = gettext("changeable only in NULL, READY or PAUSED state");
        g_print(&DAT_0000fc24,uVar1);
      }
    }
    else {
      uVar1 = gettext("changeable in NULL, READY, PAUSED or PLAYING state");
      g_print(&DAT_0000fc24,uVar1);
    }
    if ((local_70[2] & 0x7fffe100U) != 0) {
      if (local_44 == 0) {
        puVar5 = &DAT_0000fbe4;
      }
      else {
        puVar5 = &DAT_0000fbe0;
      }
      g_print("%s0x%0x",puVar5,local_70[2] & 0x7fffe100);
    }
    FUN_0000b0e0(&DAT_0000fb64);
    uVar1 = GST_CAT_DEFAULT;
    switch(local_108) {
    case 0xc:
    case 0x10:
      if (_gst_debug_min != 0) {
        uVar7 = param_1[5];
        uVar2 = g_param_spec_get_name(local_70);
        gst_debug_log(uVar1,1,"gst-inspect.c","print_element_properties_info",0x1a6,0,
                      "%s: property \'%s\' of type char: consider changing to int/string",uVar7,
                      uVar2);
      }
    default:
      if (local_70[3] == _gst_caps_type) {
        local_9c = gst_value_get_caps(&local_108);
        if (local_9c == 0) {
          FUN_0000b0e0("%-23.23s Caps (NULL)",&DAT_0000fbe0);
        }
        else {
          FUN_0000b1a4(local_9c,"                           ");
        }
      }
      else {
        local_a0 = local_70;
        local_a4 = *(int *)(g_param_spec_types + 0x28);
        if (local_70 == (int *)0x0) {
          local_48 = 0;
        }
        else if ((*local_70 == 0) || (*(int *)*local_70 != local_a4)) {
          local_48 = g_type_check_instance_is_a(local_70,local_a4);
        }
        else {
          local_48 = 1;
        }
        if (local_48 == 0) {
          local_b0 = local_70;
          local_b4 = *(int *)(g_param_spec_types + 0x2c);
          if (local_70 == (int *)0x0) {
            local_54 = 0;
          }
          else if ((*local_70 == 0) || (*(int *)*local_70 != local_b4)) {
            local_54 = g_type_check_instance_is_a(local_70,local_b4);
          }
          else {
            local_54 = 1;
          }
          if (local_54 == 0) {
            local_c0 = local_70;
            local_c4 = *(int *)(g_param_spec_types + 0x4c);
            if (local_70 == (int *)0x0) {
              local_5c = 0;
            }
            else if ((*local_70 == 0) || (*(int *)*local_70 != local_c4)) {
              local_5c = g_type_check_instance_is_a(local_70,local_c4);
            }
            else {
              local_5c = 1;
            }
            if (local_5c == 0) {
              local_c8 = local_70;
              local_cc = *(int *)(g_param_spec_types + 0x40);
              if (local_70 == (int *)0x0) {
                local_60 = 0;
              }
              else if ((*local_70 == 0) || (*(int *)*local_70 != local_cc)) {
                local_60 = g_type_check_instance_is_a(local_70,local_cc);
              }
              else {
                local_60 = 1;
              }
              if (local_60 == 0) {
                local_d4 = local_70;
                local_d8 = *(int *)(g_param_spec_types + 0x44);
                if (local_70 == (int *)0x0) {
                  local_64 = 0;
                }
                else if ((*local_70 == 0) || (*(int *)*local_70 != local_d8)) {
                  local_64 = g_type_check_instance_is_a(local_70,local_d8);
                }
                else {
                  local_64 = 1;
                }
                if (local_64 == 0) {
                  iVar6 = local_70[3];
                  iVar3 = g_value_array_get_type();
                  if (iVar6 == iVar3) {
                    local_dc = local_70;
                    if (local_70[10] == 0) {
                      FUN_0000b0e0("%-23.23s Array of GValues",&DAT_0000fbe0);
                    }
                    else {
                      uVar1 = g_type_name(*(undefined4 *)(local_70[10] + 0xc));
                      FUN_0000b0e0("%-23.23s Array of GValues of type \"%s\"",&DAT_0000fbe0,uVar1);
                    }
                  }
                  else {
                    local_e0 = local_70;
                    local_e4 = gst_param_spec_fraction_get_type();
                    if (local_e0 == (int *)0x0) {
                      local_68 = 0;
                    }
                    else if ((*local_e0 == 0) || (*(int *)*local_e0 != local_e4)) {
                      local_68 = g_type_check_instance_is_a(local_e0,local_e4);
                    }
                    else {
                      local_68 = 1;
                    }
                    if (local_68 == 0) {
                      iVar3 = local_70[3];
                      uVar1 = g_type_name(local_70[3]);
                      FUN_0000b0e0("%-23.23s Unknown type %ld \"%s\"",&DAT_0000fbe0,iVar3,uVar1);
                    }
                    else {
                      local_e8 = local_70;
                      FUN_0000b0e0("%-23.23s Fraction. ",&DAT_0000fbe0);
                      iVar8 = local_e8[10];
                      iVar6 = local_e8[0xb];
                      iVar3 = local_e8[0xc];
                      iVar9 = local_e8[0xd];
                      uVar1 = gst_value_get_fraction_numerator(&local_108);
                      uVar2 = gst_value_get_fraction_denominator(&local_108);
                      g_print("Range: %d/%d - %d/%d Default: %d/%d ",iVar8,iVar6,iVar3,iVar9,uVar1,
                              uVar2);
                    }
                  }
                }
                else if (local_70[3] == 0x44) {
                  FUN_0000b0e0("%-23.23s Pointer.",&DAT_0000fbe0);
                }
                else {
                  uVar1 = g_type_name(local_70[3]);
                  FUN_0000b0e0("%-23.23s Pointer of type \"%s\".",&DAT_0000fbe0,uVar1);
                }
              }
              else {
                uVar1 = g_type_name(local_70[3]);
                FUN_0000b0e0("%-23.23s Boxed pointer of type \"%s\"",&DAT_0000fbe0,uVar1);
                if ((local_70[3] == _gst_structure_type) &&
                   (local_d0 = gst_value_get_structure(&local_108), local_d0 != 0)) {
                  gst_structure_foreach(local_d0,FUN_0000b140,"                           ");
                }
              }
            }
            else {
              uVar1 = g_type_name(local_70[3]);
              FUN_0000b0e0("%-23.23s Object of type \"%s\"",&DAT_0000fbe0,uVar1);
            }
          }
          else {
            local_b8 = local_70;
            local_58 = *(undefined4 **)(local_70[10] + 0xc);
            uVar1 = g_value_get_flags(&local_108);
            local_bc = FUN_0000b7c8(local_58,uVar1);
            uVar1 = g_type_name(local_108);
            uVar2 = g_value_get_flags(&local_108);
            FUN_0000b0e0("%-23.23s Flags \"%s\" Default: 0x%08x, \"%s\"",&DAT_0000fbe0,uVar1,uVar2,
                         local_bc);
            for (; local_58[1] != 0; local_58 = local_58 + 3) {
              g_print(&DAT_0000fb64);
              if (DAT_00019668 != 0) {
                g_print(&DAT_0000fad4,DAT_00019668);
              }
              g_print("%-23.23s    (0x%08x): %-16s - %s",&DAT_0000fbe0,*local_58,local_58[2],
                      local_58[1]);
            }
            g_free(local_bc);
          }
        }
        else {
          local_4c = 0;
          local_50 = &DAT_0000fbe0;
          iVar3 = g_type_class_ref(local_70[3]);
          local_a8 = *(int *)(iVar3 + 0x10);
          local_ac = g_value_get_enum(&local_108);
          while (*(int *)(local_a8 + local_4c * 0xc + 4) != 0) {
            if (*(int *)(local_a8 + local_4c * 0xc) == local_ac) {
              local_50 = *(undefined **)(local_a8 + local_4c * 0xc + 8);
            }
            local_4c = local_4c + 1;
          }
          uVar1 = g_type_name(local_108);
          FUN_0000b0e0("%-23.23s Enum \"%s\" Default: %d, \"%s\"",&DAT_0000fbe0,uVar1,local_ac,
                       local_50);
          local_4c = 0;
          while (*(int *)(local_a8 + local_4c * 0xc + 4) != 0) {
            g_print(&DAT_0000fb64);
            if (DAT_00019668 != 0) {
              g_print(&DAT_0000fad4,DAT_00019668);
            }
            g_print(0xfff8,&DAT_0000fbe0,*(undefined4 *)(local_a8 + local_4c * 0xc),
                    *(undefined4 *)(local_a8 + local_4c * 0xc + 8),
                    *(undefined4 *)(local_a8 + local_4c * 0xc + 4));
            local_4c = local_4c + 1;
          }
        }
      }
      break;
    case 0x14:
      local_78 = g_value_get_boolean(&local_108);
      FUN_0000b0e0("%-23.23s Boolean. ",&DAT_0000fbe0);
      if (local_78 == 0) {
        pcVar4 = "false";
      }
      else {
        pcVar4 = "true";
      }
      g_print("Default: %s",pcVar4);
      break;
    case 0x18:
      local_88 = local_70;
      FUN_0000b0e0("%-23.23s Integer. ",&DAT_0000fbe0);
      iVar6 = local_88[10];
      iVar3 = local_88[0xb];
      uVar1 = g_value_get_int(&local_108);
      g_print("Range: %d - %d Default: %d ",iVar6,iVar3,uVar1);
      break;
    case 0x1c:
      local_84 = local_70;
      FUN_0000b0e0("%-23.23s Unsigned Integer. ",&DAT_0000fbe0);
      iVar6 = local_84[10];
      iVar3 = local_84[0xb];
      uVar1 = g_value_get_uint(&local_108);
      g_print("Range: %u - %u Default: %u ",iVar6,iVar3,uVar1);
      break;
    case 0x20:
      local_80 = local_70;
      FUN_0000b0e0("%-23.23s Long. ",&DAT_0000fbe0);
      iVar6 = local_80[10];
      iVar3 = local_80[0xb];
      uVar1 = g_value_get_long(&local_108);
      g_print("Range: %ld - %ld Default: %ld ",iVar6,iVar3,uVar1);
      uVar1 = GST_CAT_DEFAULT;
      if (_gst_debug_min != 0) {
        uVar7 = param_1[5];
        uVar2 = g_param_spec_get_name(local_70);
        gst_debug_log(uVar1,1,"gst-inspect.c","print_element_properties_info",0x167,0,
                      "%s: property \'%s\' of type long: consider changing to int/int64",uVar7,uVar2
                     );
      }
      break;
    case 0x24:
      local_7c = local_70;
      FUN_0000b0e0("%-23.23s Unsigned Long. ",&DAT_0000fbe0);
      iVar6 = local_7c[10];
      iVar3 = local_7c[0xb];
      uVar1 = g_value_get_ulong(&local_108);
      g_print("Range: %lu - %lu Default: %lu ",iVar6,iVar3,uVar1);
      uVar1 = GST_CAT_DEFAULT;
      if (_gst_debug_min != 0) {
        uVar7 = param_1[5];
        uVar2 = g_param_spec_get_name(local_70);
        gst_debug_log(uVar1,1,"gst-inspect.c","print_element_properties_info",0x15a,0,
                      "%s: property \'%s\' of type ulong: consider changing to uint/uint64",uVar7,
                      uVar2);
      }
      break;
    case 0x28:
      local_90 = local_70;
      FUN_0000b0e0("%-23.23s Integer64. ",&DAT_0000fbe0);
      iVar3 = local_90[10];
      iVar6 = local_90[0xb];
      iVar8 = local_90[0xc];
      iVar9 = local_90[0xd];
      uVar12 = g_value_get_int64(&local_108);
      g_print("Range: %lli - %lli Default: %lli ",(int)((ulonglong)uVar12 >> 0x20),iVar3,iVar6,iVar8
              ,iVar9,(int)uVar12);
      break;
    case 0x2c:
      local_8c = local_70;
      FUN_0000b0e0("%-23.23s Unsigned Integer64. ",&DAT_0000fbe0);
      iVar3 = local_8c[10];
      iVar6 = local_8c[0xb];
      iVar8 = local_8c[0xc];
      iVar9 = local_8c[0xd];
      uVar12 = g_value_get_uint64(&local_108);
      g_print("Range: %llu - %llu Default: %llu ",(int)((ulonglong)uVar12 >> 0x20),iVar3,iVar6,iVar8
              ,iVar9,(int)uVar12);
      break;
    case 0x38:
      local_94 = local_70;
      FUN_0000b0e0("%-23.23s Float. ",&DAT_0000fbe0);
      fVar10 = (float)local_94[10];
      fVar11 = (float)local_94[0xb];
      uVar12 = g_value_get_float(&local_108);
      g_print("Range: %15.7g - %15.7g Default: %15.7g ",(int)((ulonglong)uVar12 >> 0x20),
              SUB84((double)fVar10,0),(int)((ulonglong)(double)fVar10 >> 0x20),(double)fVar11,
              (double)(float)uVar12);
      break;
    case 0x3c:
      local_98 = local_70;
      FUN_0000b0e0("%-23.23s Double. ",&DAT_0000fbe0);
      iVar3 = local_98[10];
      iVar6 = local_98[0xb];
      iVar8 = local_98[0xc];
      iVar9 = local_98[0xd];
      uVar12 = g_value_get_double(&local_108);
      g_print("Range: %15.7g - %15.7g Default: %15.7g ",(int)((ulonglong)uVar12 >> 0x20),iVar3,iVar6
              ,iVar8,iVar9,(int)uVar12);
      break;
    case 0x40:
      local_74 = g_value_get_string(&local_108);
      FUN_0000b0e0("%-23.23s String. ",&DAT_0000fbe0);
      if (local_74 == 0) {
        g_print("Default: null");
      }
      else {
        g_print("Default: \"%s\"",local_74);
      }
    }
    if (local_40 == 0) {
      g_print(" Write only\n");
    }
    else {
      g_print(&DAT_0000fb64);
    }
    g_value_reset(&local_108);
    local_3c = local_3c + 1;
  } while( true );
}
