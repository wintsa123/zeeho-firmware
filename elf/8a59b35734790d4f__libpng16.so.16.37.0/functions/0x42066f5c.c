// 功能：实现 png_write_row：设置、写入或发送数据；调用 png_error、FUN_42069b2c、memcpy、FUN_42069d48、FUN_42069c24，使用字符串 "png_write_info was never called before png_wr…"，并访问全局量 LAB_4206710c，按多分支选择处理路径。
// 名称：png_write_row
// 地址：0x42066f5c
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_write_row(int param_1,void *param_2)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int local_24;
  size_t local_20;
  byte local_1c;
  char local_1b;
  char local_1a;
  byte local_19;

  if (param_1 == 0) {
    return;
  }
  if ((*(int *)(param_1 + 0x260) == 0) && (*(char *)(param_1 + 0x295) == '\0')) {
    if (-1 < *(int *)(param_1 + 0x1bc) << 0x15) {
                    /* WARNING: Subroutine does not return */
      png_error(param_1,"png_write_info was never called before png_write_row");
    }
    FUN_42069b2c();
  }
  if ((*(char *)(param_1 + 0x294) != '\0') && (*(int *)(param_1 + 0x1c4) << 0x1e < 0)) {
    switch(*(undefined1 *)(param_1 + 0x295)) {
    case 0:
      if ((*(uint *)(param_1 + 0x260) & 7) != 0) goto LAB_4206710c;
      break;
    case 1:
      if (((*(uint *)(param_1 + 0x260) & 7) != 0) || (*(uint *)(param_1 + 0x248) < 5))
      goto LAB_4206710c;
      break;
    case 2:
      if ((*(uint *)(param_1 + 0x260) & 7) != 4) goto LAB_4206710c;
      break;
    case 3:
      if (((*(uint *)(param_1 + 0x260) & 3) != 0) || (*(uint *)(param_1 + 0x248) < 3))
      goto LAB_4206710c;
      break;
    case 4:
      if ((*(uint *)(param_1 + 0x260) & 3) != 2) goto LAB_4206710c;
      break;
    case 5:
      if ((*(int *)(param_1 + 0x260) << 0x1f < 0) || (*(uint *)(param_1 + 0x248) < 2))
      goto LAB_4206710c;
      break;
    case 6:
      if (-1 < *(int *)(param_1 + 0x260) << 0x1f) goto LAB_4206710c;
    }
  }
  local_1a = *(char *)(param_1 + 0x29c);
  local_1b = *(char *)(param_1 + 0x299);
  local_24 = *(int *)(param_1 + 0x254);
  local_1c = *(byte *)(param_1 + 0x297);
  local_19 = local_1a * local_1b;
  if (local_19 < 8) {
    local_20 = (uint)local_19 * local_24 + 7 >> 3;
  }
  else {
    local_20 = (uint)(local_19 >> 3) * local_24;
  }
  memcpy((void *)(*(int *)(param_1 + 0x26c) + 1),param_2,local_20);
  if ((*(char *)(param_1 + 0x294) == '\0') || (5 < *(byte *)(param_1 + 0x295))) {
LAB_42067024:
    iVar3 = *(int *)(param_1 + 0x1c4);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x1c4);
    if (iVar3 << 0x1e < 0) {
      FUN_42069d48(&local_24,*(int *)(param_1 + 0x26c) + 1);
      if (local_24 == 0) {
LAB_4206710c:
        FUN_42069c24(param_1);
        return;
      }
      goto LAB_42067024;
    }
  }
  if (iVar3 != 0) {
    FUN_42067efc(param_1,&local_24);
  }
  if ((*(byte *)(param_1 + 0x29a) != local_19) ||
     (*(byte *)(param_1 + 0x29f) != *(byte *)(param_1 + 0x29a))) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"internal write transform logic error");
  }
  if (((*(int *)(param_1 + 0x39c) << 0x1d < 0) && (*(char *)(param_1 + 0x3a0) == '@')) &&
     (uVar4 = (uint)local_1c, (int)(uVar4 << 0x1e) < 0)) {
    iVar3 = *(int *)(param_1 + 0x26c);
    puVar1 = (ushort *)(iVar3 + 1);
    if (local_1b == '\b') {
      if (uVar4 == 2) {
        iVar6 = 3;
      }
      else {
        if (uVar4 != 6) goto LAB_42067050;
        iVar6 = 4;
      }
      iVar2 = 0;
      if (local_24 == 0) goto LAB_42067056;
      do {
        iVar2 = iVar2 + 1;
        *(char *)(iVar3 + 1) = *(char *)(iVar3 + 1) - *(char *)(iVar3 + 2);
        *(char *)(iVar3 + 3) = *(char *)(iVar3 + 3) - *(char *)(iVar3 + 2);
        iVar3 = iVar3 + iVar6;
      } while (local_24 != iVar2);
    }
    else if (local_1b == '\x10') {
      if (uVar4 == 2) {
        iVar3 = 6;
      }
      else {
        if (uVar4 != 6) goto LAB_42067050;
        iVar3 = 8;
      }
      iVar6 = 0;
      if (local_24 == 0) goto LAB_42067056;
      do {
        iVar6 = iVar6 + 1;
        uVar4 = (puVar1[1] & 0xff) << 8 | (uint)(puVar1[1] >> 8);
        iVar2 = ((*puVar1 & 0xff) << 8 | (uint)(*puVar1 >> 8)) - uVar4;
        iVar5 = ((puVar1[2] & 0xff) << 8 | (uint)(puVar1[2] >> 8)) - uVar4;
        *(char *)((int)puVar1 + 1) = (char)iVar2;
        *(char *)((int)puVar1 + 5) = (char)iVar5;
        *(char *)puVar1 = (char)((uint)iVar2 >> 8);
        *(char *)(puVar1 + 2) = (char)((uint)iVar5 >> 8);
        puVar1 = (ushort *)((int)puVar1 + iVar3);
      } while (local_24 != iVar6);
    }
  }
LAB_42067050:
  if ((local_1c == 3) && (-1 < *(int *)(param_1 + 0x28c))) {
    FUN_42066308(param_1);
  }
LAB_42067056:
  FUN_42069f88(param_1,&local_24);
  if (*(code **)(param_1 + 0x30c) != (code *)0x0) {
    (**(code **)(param_1 + 0x30c))
              (param_1,*(undefined4 *)(param_1 + 0x260),*(undefined1 *)(param_1 + 0x295));
  }
  return;
}
