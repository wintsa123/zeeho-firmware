// 功能：内部函数：作为内部辅助例程执行数据处理；调用 g_ascii_tolower、g_main_loop_quit、FUN_0000c9b4、strcmp、FUN_0000c274，使用字符串 "\x1b[C"，并访问全局量 DAT_000193f0，按多分支选择处理路径。
// 名称：FUN_0000cdd0
// 地址：0xcdd0
// 组件：gst-play-1.0
// 反编译器：Ghidra 12.2

int FUN_0000cdd0(char *param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_r1;
  char *local_14;
  undefined1 local_9;

  local_9 = 0;
  iVar3 = param_2;
  if ((*param_1 != '\0') && (param_1[1] == '\0')) {
    local_9 = g_ascii_tolower(*param_1);
    iVar3 = extraout_r1;
  }
  switch(local_9) {
  case 0x1b:
    if (param_1[1] == '\0') {
      iVar3 = g_main_loop_quit(*(undefined4 *)(param_2 + 0x10));
      return iVar3;
    }
  case 0x61:
    iVar3 = FUN_0000c9b4(param_2,1);
    break;
  default:
    iVar3 = strcmp(param_1,"\x1b[C");
    if (iVar3 == 0) {
      iVar3 = FUN_0000c274(param_2);
    }
    else {
      iVar3 = strcmp(param_1,"\x1b[D");
      if (iVar3 == 0) {
        iVar3 = FUN_0000c274(param_2);
      }
      else {
        iVar3 = strcmp(param_1,"\x1b[A");
        if (iVar3 == 0) {
          iVar3 = FUN_0000ad0c(param_2);
        }
        else {
          iVar3 = strcmp(param_1,"\x1b[B");
          if (iVar3 == 0) {
            iVar3 = FUN_0000ad0c(param_2);
          }
          else {
            local_14 = param_1;
            if (3 < _gst_debug_min) {
              iVar3 = gst_debug_log(DAT_000193f0,4,"gst-play.c","keyboard_cb",0x454,0,
                                    "keyboard input:");
            }
            for (; *local_14 != '\0'; local_14 = local_14 + 1) {
              if (3 < _gst_debug_min) {
                iVar3 = gst_debug_log(DAT_000193f0,4,"gst-play.c","keyboard_cb",0x456,0,"  code %3d"
                                      ,*local_14);
              }
            }
          }
        }
      }
    }
    break;
  case 0x20:
    iVar3 = FUN_0000c1e4(param_2);
    break;
  case 0x2b:
    if ((*(double *)(param_2 + 0x38) <= -0.2) || (0.0 <= *(double *)(param_2 + 0x38))) {
      if (0.0 <= *(double *)(param_2 + 0x38)) {
        bVar1 = *(double *)(param_2 + 0x38) < 2.0;
      }
      else {
        bVar1 = -2.0 < *(double *)(param_2 + 0x38);
      }
      if (bVar1) {
        iVar3 = FUN_0000c828(param_2,iVar3,0x9999999a,0x3fb99999,0);
      }
      else {
        if (0.0 <= *(double *)(param_2 + 0x38)) {
          bVar1 = *(double *)(param_2 + 0x38) < 4.0;
        }
        else {
          bVar1 = -4.0 < *(double *)(param_2 + 0x38);
        }
        if (bVar1) {
          iVar3 = FUN_0000c828(param_2,iVar3,0,0x3fe00000,0);
        }
        else {
          iVar3 = FUN_0000c828(param_2,iVar3,0,0x3ff00000,0);
        }
      }
    }
    else {
      iVar3 = FUN_0000c828(param_2,iVar3,0,0,1);
    }
    break;
  case 0x2d:
    if ((*(double *)(param_2 + 0x38) <= 0.0) || (0.2 <= *(double *)(param_2 + 0x38))) {
      if (0.0 <= *(double *)(param_2 + 0x38)) {
        bVar1 = *(double *)(param_2 + 0x38) <= 2.0;
      }
      else {
        bVar1 = -2.0 <= *(double *)(param_2 + 0x38);
      }
      if (bVar1) {
        iVar3 = FUN_0000c828(param_2,iVar3,0x9999999a,0xbfb99999,0);
      }
      else {
        if (0.0 <= *(double *)(param_2 + 0x38)) {
          bVar1 = *(double *)(param_2 + 0x38) <= 4.0;
        }
        else {
          bVar1 = -4.0 <= *(double *)(param_2 + 0x38);
        }
        if (bVar1) {
          iVar3 = FUN_0000c828(param_2,iVar3,0,0xbfe00000,0);
        }
        else {
          iVar3 = FUN_0000c828(param_2,iVar3,0,0xbff00000,0);
        }
      }
    }
    else {
      iVar3 = FUN_0000c828(param_2,iVar3,0,0,1);
    }
    break;
  case 0x30:
    iVar3 = FUN_0000c59c(param_2,*(undefined4 *)(param_2 + 0x34),0,0,*(undefined4 *)(param_2 + 0x38)
                         ,*(undefined4 *)(param_2 + 0x3c),*(undefined4 *)(param_2 + 0x34));
    break;
  case 0x3c:
  case 0x62:
    iVar3 = FUN_0000bce4(param_2);
    break;
  case 0x3e:
  case 0x6e:
    iVar3 = FUN_0000bc60(param_2);
    if (iVar3 == 0) {
      uVar2 = gettext("Reached end of play list.");
      FUN_0000a738(&DAT_0000fe9c,uVar2);
      iVar3 = g_main_loop_quit(*(undefined4 *)(param_2 + 0x10));
    }
    break;
  case 0x51:
  case 0x71:
    iVar3 = g_main_loop_quit(*(undefined4 *)(param_2 + 0x10));
    break;
  case 100:
    iVar3 = FUN_0000c828(param_2,iVar3,0,0,1);
    break;
  case 0x6b:
    iVar3 = FUN_0000cc74();
    break;
  case 0x73:
    iVar3 = FUN_0000c9b4(param_2,3);
    break;
  case 0x74:
    iVar3 = FUN_0000c908(param_2);
    break;
  case 0x76:
    iVar3 = FUN_0000c9b4(param_2,2);
  }
  return iVar3;
}
