// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 png_error、FUN_4206431c、memcpy、FUN_4205f008、FUN_420596e0，使用字符串 "bad adaptive filter value"，并访问全局量 LAB_420597b6，按多分支选择处理路径。
// 名称：FUN_42059700
// 地址：0x42059700
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42059700(int param_1)

{
  byte bVar1;
  byte *__src;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint local_1c;
  uint local_18;
  undefined1 local_14;
  undefined1 local_13;
  undefined2 local_12;

  uVar3 = (uint)*(byte *)(param_1 + 0x29a);
  local_1c = *(uint *)(param_1 + 0x25c);
  uVar4 = uVar3;
  if (7 < uVar3) {
    uVar4 = (uint)(*(byte *)(param_1 + 0x29a) >> 3);
  }
  local_14 = *(undefined1 *)(param_1 + 0x297);
  local_12 = *(ushort *)(param_1 + 0x29a) << 8 | *(ushort *)(param_1 + 0x29a) >> 8;
  local_18 = local_1c;
  if (uVar3 < 8) {
    local_18 = uVar4 * local_1c;
  }
  local_13 = *(undefined1 *)(param_1 + 0x298);
  if (7 < uVar3) {
    local_18 = uVar4 * local_18;
  }
  __src = *(byte **)(param_1 + 0x26c);
  if (uVar3 < 8) {
    local_18 = local_18 + 7 >> 3;
  }
  bVar1 = *__src;
  if (bVar1 != 0) {
    if (4 < bVar1) {
                    /* WARNING: Subroutine does not return */
      png_error(param_1,"bad adaptive filter value");
    }
    FUN_4206431c(param_1,&local_1c,__src + 1,*(int *)(param_1 + 0x268) + 1,bVar1);
    __src = *(byte **)(param_1 + 0x26c);
  }
  memcpy(*(void **)(param_1 + 0x268),__src,local_18 + 1);
  if (*(int *)(param_1 + 0x1c4) != 0) {
    FUN_4205f008(param_1,&local_1c);
  }
  if (*(byte *)(param_1 + 0x29f) == 0) {
    *(byte *)(param_1 + 0x29f) = local_12._1_1_;
    if (*(byte *)(param_1 + 0x29e) < local_12._1_1_) {
                    /* WARNING: Subroutine does not return */
      png_error(param_1,"progressive row overflow");
    }
  }
  else if (local_12._1_1_ != *(byte *)(param_1 + 0x29f)) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"internal progressive row size calculation error");
  }
  if ((*(char *)(param_1 + 0x294) == '\0') || (-1 < *(int *)(param_1 + 0x1c4) << 0x1e)) {
    FUN_420596e0(param_1,*(int *)(param_1 + 0x26c) + 1);
    FUN_420590c0(param_1);
    return;
  }
  if (5 < *(byte *)(param_1 + 0x295)) {
switchD_4205980e_default:
    FUN_420596e0(param_1,*(int *)(param_1 + 0x26c) + 1);
    FUN_420590c0(param_1);
    cVar2 = *(char *)(param_1 + 0x295);
    goto LAB_420597b6;
  }
  FUN_42064000(&local_1c,*(int *)(param_1 + 0x26c) + 1);
  switch(*(undefined1 *)(param_1 + 0x295)) {
  case 0:
    iVar5 = 8;
    do {
      FUN_420596e0(param_1,*(int *)(param_1 + 0x26c) + 1);
      FUN_420590c0(param_1);
      iVar5 = iVar5 + -1;
      cVar2 = *(char *)(param_1 + 0x295);
      if (iVar5 == 0) break;
    } while (cVar2 == '\0');
    if (cVar2 == '\x02') {
      iVar5 = 4;
      do {
        FUN_420596e0(param_1,0);
        FUN_420590c0(param_1);
        iVar5 = iVar5 + -1;
        cVar2 = *(char *)(param_1 + 0x295);
        if (iVar5 == 0) break;
      } while (cVar2 == '\x02');
    }
    if (cVar2 == '\x04') {
      if (4 < *(uint *)(param_1 + 0x24c)) {
        return;
      }
      FUN_420596e0(param_1,0);
      FUN_420590c0(param_1);
      cVar2 = *(char *)(param_1 + 0x295);
      if (cVar2 == '\x04') {
        FUN_420596e0(param_1,0);
        FUN_420590c0(param_1);
        cVar2 = *(char *)(param_1 + 0x295);
      }
    }
    if (cVar2 != '\x06') {
      return;
    }
    if (4 < *(uint *)(param_1 + 0x24c)) {
      return;
    }
    goto LAB_420597ba;
  case 1:
    iVar5 = 8;
    do {
      FUN_420596e0(param_1,*(int *)(param_1 + 0x26c) + 1);
      FUN_420590c0(param_1);
      iVar5 = iVar5 + -1;
      if (iVar5 == 0) break;
    } while (*(char *)(param_1 + 0x295) == '\x01');
    if (*(char *)(param_1 + 0x295) != '\x02') {
      return;
    }
    iVar5 = 4;
    do {
      FUN_420596e0(param_1,0);
      FUN_420590c0(param_1);
      iVar5 = iVar5 + -1;
      if (iVar5 == 0) {
        return;
      }
    } while (*(char *)(param_1 + 0x295) == '\x02');
    return;
  case 2:
    iVar5 = 4;
    do {
      FUN_420596e0(param_1,*(int *)(param_1 + 0x26c) + 1);
      FUN_420590c0(param_1);
      iVar5 = iVar5 + -1;
      cVar2 = *(char *)(param_1 + 0x295);
      if (iVar5 == 0) break;
    } while (cVar2 == '\x02');
    iVar5 = 4;
    do {
      if (cVar2 != '\x02') break;
      FUN_420596e0(param_1,0);
      FUN_420590c0(param_1);
      iVar5 = iVar5 + -1;
      cVar2 = *(char *)(param_1 + 0x295);
    } while (iVar5 != 0);
    break;
  case 3:
    iVar5 = 4;
    do {
      FUN_420596e0(param_1,*(int *)(param_1 + 0x26c) + 1);
      FUN_420590c0(param_1);
      iVar5 = iVar5 + -1;
      cVar2 = *(char *)(param_1 + 0x295);
      if (iVar5 == 0) break;
    } while (cVar2 == '\x03');
    break;
  case 4:
    FUN_420596e0(param_1,*(int *)(param_1 + 0x26c) + 1);
    FUN_420590c0(param_1);
    cVar2 = *(char *)(param_1 + 0x295);
    if (cVar2 == '\x04') {
      FUN_420596e0(param_1,*(int *)(param_1 + 0x26c) + 1);
      FUN_420590c0(param_1);
      cVar2 = *(char *)(param_1 + 0x295);
      if (cVar2 == '\x04') {
        FUN_420596e0(param_1,0);
        FUN_420590c0(param_1);
        cVar2 = *(char *)(param_1 + 0x295);
        if (cVar2 == '\x04') {
          FUN_420596e0(param_1,0);
          FUN_420590c0(param_1);
          cVar2 = *(char *)(param_1 + 0x295);
        }
      }
    }
    goto LAB_420597b6;
  case 5:
    FUN_420596e0(param_1,*(int *)(param_1 + 0x26c) + 1);
    FUN_420590c0(param_1);
    cVar2 = *(char *)(param_1 + 0x295);
    if (cVar2 == '\x05') goto switchD_4205980e_default;
LAB_420597b6:
    if (cVar2 != '\x06') {
      return;
    }
    goto LAB_420597ba;
  default:
    goto switchD_4205980e_default;
  }
  if (cVar2 == '\x04') {
    FUN_420596e0(param_1,0);
    FUN_420590c0(param_1);
    if (*(char *)(param_1 + 0x295) == '\x04') {
LAB_420597ba:
      FUN_420596e0(param_1,0);
      FUN_420590c0(param_1);
    }
  }
  return;
}
