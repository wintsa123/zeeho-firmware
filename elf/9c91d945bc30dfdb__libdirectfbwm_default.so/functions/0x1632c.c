// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00016050、FUN_00014d98、FUN_00014308、dfb_window_post_event、dfb_window_destroy，使用字符串 "dfb_window"，并访问全局量 LAB_00016376，按多分支选择处理路径。
// 名称：FUN_0001632c
// 地址：0x1632c
// 组件：libdirectfbwm_default.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001632c(int param_1,undefined4 *param_2,int param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_2c;

  iVar6 = *(int *)(param_4 + 0xc);
  if (iVar6 << 0x17 < 0) {
    *(undefined4 *)(param_3 + 0x1e8) = *(undefined4 *)(param_4 + 0x30);
  }
  if (iVar6 << 0x19 < 0) {
    *(undefined4 *)(param_3 + 0x1ec) = *(undefined4 *)(param_4 + 0x24);
  }
  if (iVar6 << 0x18 < 0) {
    *(undefined4 *)(param_3 + 0x1f0) = *(undefined4 *)(param_4 + 0x28);
  }
  if (*(int *)(param_4 + 4) == 5) {
    uVar3 = FUN_00016050(param_1,param_3,param_2,param_4);
    goto LAB_00016376;
  }
  FUN_00014d98(param_1,param_3,param_2);
  switch(*(undefined4 *)(param_4 + 4)) {
  case 1:
    uVar5 = *(uint *)(param_3 + 0x1f8);
    if (uVar5 == 0) {
      if (*(int *)(param_4 + 0x20) == 0xf210) {
        *(undefined4 *)(param_3 + 0x1fc) = 0;
        *(undefined4 *)(param_3 + 0x1f8) = 1;
      }
    }
    else {
      uVar7 = *(uint *)(param_4 + 0x20);
      if (uVar7 == 0xf204) {
        *(uint *)(param_3 + 0x1f8) = uVar5 | 4;
      }
      else if (uVar7 == 0xf210) {
        *(uint *)(param_3 + 0x1f8) = uVar5 | 1;
      }
      else if (uVar7 == 0xf202) {
        *(uint *)(param_3 + 0x1f8) = uVar5 | 2;
      }
      else {
        iVar4 = *(int *)(param_3 + 0x21c);
        iVar6 = *(int *)(param_3 + 0x220);
        if (uVar7 - 0x41 < 0x1a) {
          uVar7 = uVar7 | 0x20;
          if (uVar7 < 0x79) {
LAB_0001643a:
            switch(uVar7) {
            case 0x61:
              if ((iVar4 != 0) && ((*(uint *)(iVar4 + 0xd0) & 0x40) == 0)) {
                FUN_00014308(param_2,iVar4,*(undefined4 *)(iVar4 + 0x188),0,0,
                             *(undefined4 *)(iVar4 + 0xcc));
                iVar6 = *(int *)(param_3 + 0x214);
                goto joined_r0x00016684;
              }
              break;
            default:
              goto switchD_000164b2_caseD_62;
            case 99:
              if (iVar6 != 0) {
                uVar3 = 0;
                local_58 = *(undefined4 *)(*(int *)(param_3 + 4) + 0x38);
                local_54 = *(undefined4 *)(*(int *)(param_3 + 4) + 0x3c);
                local_2c = *(undefined4 *)(param_3 + 0x1e8);
                local_34 = *(undefined4 *)(param_3 + 0x1f0);
                local_38 = *(undefined4 *)(param_3 + 0x1ec);
                local_6c = 4;
                dfb_window_post_event(iVar6,&local_70);
                goto LAB_00016376;
              }
              break;
            case 100:
              if ((iVar6 != 0) && ((*(uint *)(iVar6 + 0xd0) & 0x2000) == 0)) {
                dfb_window_destroy();
                uVar3 = 0;
                goto LAB_00016376;
              }
              break;
            case 0x65:
              iVar6 = *(int *)(param_3 + 0x214);
joined_r0x00016684:
              if (iVar6 == 0) {
                uVar3 = 0;
                FUN_00012f00(param_1,param_3,param_2);
                goto LAB_00016376;
              }
              break;
            case 0x70:
              if (*(char *)(param_1 + 0x74) != '\0') {
                dfb_windowstack_cursor_set_opacity(param_1,0xff);
                dfb_windowstack_cursor_enable(*param_2,param_1,1);
              }
              *(undefined4 *)(param_3 + 0x214) = 0;
              uVar3 = 0;
              goto LAB_00016376;
            case 0x72:
              if ((iVar4 != 0) && ((*(uint *)(iVar4 + 0xd0) & 0x10) == 0)) {
                FUN_00016b54(*(int *)(iVar4 + 0x148) + 0x5a,0x168);
                dfb_window_set_rotation(iVar4);
                uVar3 = 0;
                goto LAB_00016376;
              }
              break;
            case 0x73:
              if (0 < *(int *)(param_3 + 0x208)) {
                iVar6 = 0;
                piVar10 = (int *)(*(int *)(param_3 + 0x204) + -4);
                do {
                  piVar10 = piVar10 + 1;
                  iVar4 = *piVar10;
                  iVar6 = iVar6 + 1;
                  if (iVar4 == 0) break;
                  if ((((-1 < *(int *)(iVar4 + 0xb4) << 0x1d) && (0 < *(int *)(iVar4 + 200))) &&
                      (-1 < *(int *)(iVar4 + 0xb0) << 0x1c)) &&
                     ((*(int *)(iVar4 + 0xcc) == 0 && ((*(uint *)(iVar4 + 0xd0) & 0x1040) == 0)))) {
                    FUN_00014308(param_2,iVar4,*(undefined4 *)(iVar4 + 0x188),0,1,0);
                    FUN_00012df8(param_2,iVar4,*(undefined4 *)(*(int *)(iVar4 + 0x188) + 8));
                    uVar3 = 0;
                    goto LAB_00016376;
                  }
                } while (*(int *)(param_3 + 0x208) != iVar6);
              }
              break;
            case 0x77:
              if ((iVar4 != 0) && ((*(uint *)(iVar4 + 0xd0) & 0x40) == 0)) {
                FUN_00014308(param_2,iVar4,*(undefined4 *)(iVar4 + 0x188),0,1,
                             *(undefined4 *)(iVar4 + 0xcc));
                uVar3 = 0;
                goto LAB_00016376;
              }
              break;
            case 0x78:
              iVar6 = *(int *)(param_3 + 0x208);
              if (*(int *)(param_3 + 0x1fc) < 1) {
                *(int *)(param_3 + 0x1fc) = iVar6;
              }
              if (iVar6 != 0) {
                bVar2 = false;
                iVar8 = *(int *)(param_3 + 0x1fc);
                if (iVar6 <= *(int *)(param_3 + 0x1fc)) {
                  iVar8 = iVar6;
                }
                iVar8 = iVar8 + -1;
                while (iVar8 != -1) {
                  iVar9 = *(int *)(*(int *)(param_3 + 0x204) + iVar8 * 4);
                  if ((((*(uint *)(iVar9 + 0xd0) & 0x1040) == 0) &&
                      (-1 < *(int *)(iVar9 + 0xb4) << 0x1d)) && (0 < *(int *)(iVar9 + 200))) {
                    uVar5 = (*(uint *)(iVar9 + 0xb0) & 0xf) >> 3;
                    if (iVar4 == iVar9) {
                      uVar5 = 1;
                    }
                    if (uVar5 == 0) {
                      FUN_00014308(param_2,iVar9,*(undefined4 *)(iVar9 + 0x188),0,1,
                                   *(undefined4 *)(iVar9 + 0xcc));
                      FUN_00012df8(param_2,iVar9,*(undefined4 *)(*(int *)(iVar9 + 0x188) + 8));
                      break;
                    }
                  }
                  bVar1 = iVar8 == 0;
                  iVar8 = iVar8 + -1;
                  if (bVar1 && !bVar2) {
                    bVar2 = true;
                    iVar8 = iVar6 + -2;
                  }
                }
                *(int *)(param_3 + 0x1fc) = iVar8;
                uVar3 = 0;
                goto LAB_00016376;
              }
            }
            break;
          }
        }
        else if (uVar7 < 0x79) {
          if (0x60 < uVar7) goto LAB_0001643a;
        }
        else {
          if (uVar7 == 0xf009) {
            if (((*(int *)(dfb_config + 0xa0) != 0) && (iVar4 != 0)) &&
               (*(int *)(iVar4 + 0x160) != 0)) {
              uVar3 = 0;
              dfb_surface_dump_buffer
                        (*(int *)(iVar4 + 0x160),0,*(int *)(dfb_config + 0xa0),"dfb_window");
              goto LAB_00016376;
            }
            break;
          }
          if (uVar7 == 0xf10c) {
            local_64 = *(undefined4 *)(param_1 + 0x18);
            local_68 = *(undefined4 *)(param_1 + 0x14);
            *(undefined4 *)(param_3 + 0x14) = 0;
            uVar3 = 0;
            local_70 = 0;
            local_6c = 0;
            dfb_updates_add(param_3 + 8,&local_70);
            goto LAB_00016376;
          }
        }
      }
    }
    goto switchD_000164b2_caseD_62;
  case 2:
    uVar5 = *(uint *)(param_3 + 0x1f8);
    if (uVar5 != 0) {
      uVar7 = *(uint *)(param_4 + 0x20);
      if (uVar7 == 0xf204) {
        *(uint *)(param_3 + 0x1f8) = uVar5 & 0xfffffffb;
      }
      else if (uVar7 == 0xf210) {
        *(uint *)(param_3 + 0x1f8) = uVar5 & 0xfffffffe;
      }
      else if (uVar7 == 0xf202) {
        *(uint *)(param_3 + 0x1f8) = uVar5 & 0xfffffffd;
      }
      else if (uVar7 - 0x41 < 0x1a) {
        uVar7 = uVar7 | 0x20;
        if (uVar7 < 0x79) {
LAB_000164ac:
          switch(uVar7) {
          case 0x61:
          case 99:
          case 100:
          case 0x65:
          case 0x70:
          case 0x72:
          case 0x73:
          case 0x77:
          case 0x78:
            goto switchD_000164b2_caseD_61;
          }
        }
      }
      else if (uVar7 < 0x79) {
        if (0x60 < uVar7) goto LAB_000164ac;
      }
      else if (uVar7 == 0xf009) break;
    }
switchD_000164b2_caseD_62:
    iVar6 = FUN_0001221c(param_3,param_4);
    if (iVar6 != 0) {
      FUN_00011c68(iVar6,param_3,param_4);
      uVar3 = 0;
      goto LAB_00016376;
    }
    break;
  case 3:
    if (*(int *)(param_1 + 0x34) != 0) {
      if (*(int *)(param_3 + 0x1f8) == 1) {
        if ((*(int *)(param_3 + 0x220) != 0) &&
           ((*(uint *)(*(int *)(param_3 + 0x220) + 0xd0) & 0x40) == 0)) {
          dfb_window_raisetotop();
          uVar3 = 0;
          goto LAB_00016376;
        }
      }
      else {
        iVar6 = *(int *)(param_3 + 0x214);
        if ((iVar6 != 0) || (iVar6 = *(int *)(param_3 + 0x220), iVar6 != 0)) {
          uVar3 = 0;
          FUN_00012d18(iVar6,param_3,3,*(undefined4 *)(param_4 + 0x2c));
          goto LAB_00016376;
        }
      }
    }
    break;
  case 4:
    if (((*(int *)(param_1 + 0x34) != 0) && (*(int *)(param_3 + 0x1f8) != 1)) &&
       ((iVar6 = *(int *)(param_3 + 0x214), iVar6 != 0 ||
        (iVar6 = *(int *)(param_3 + 0x220), iVar6 != 0)))) {
      uVar3 = 0;
      FUN_00012d18(iVar6,param_3,4,*(undefined4 *)(param_4 + 0x2c));
      goto LAB_00016376;
    }
    break;
  default:
    if (((*direct_config & 0x20) == 0) && (DAT_00028161 != '\0')) {
      uVar3 = 0x192fa3ad;
      direct_messages_once("wm_process_input","default.c",0xe1a,"unknown input event type");
      DAT_00028161 = '\0';
    }
    else {
      uVar3 = 0x192fa3ad;
    }
    goto LAB_00016376;
  }
switchD_000164b2_caseD_61:
  uVar3 = 0;
LAB_00016376:
  if (-1 < *(int *)(param_4 + 0xc) << 0x14) {
    FUN_00014d98(param_1,param_3,param_2);
  }
  FUN_000154f0(param_3,param_1,0);
  return uVar3;
}
