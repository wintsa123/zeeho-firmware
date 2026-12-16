// 功能：实现 png_read_update_info：设置、写入或发送数据；调用 FUN_00017596、FUN_00021c70，使用字符串 "png_read_update_info/png_start_read_image: du…"，并访问全局量 LAB_0001d172，根据条件分支处理。
// 名称：png_read_update_info
// 地址：0x1a4f6
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_read_update_info(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;

  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x1c0) << 0x19 < 0) {
    FUN_00017596(param_1,"png_read_update_info/png_start_read_image: duplicate call",param_3,param_4
                );
    return;
  }
  FUN_00021c70();
  uVar6 = *(uint *)(param_1 + 0x1c4);
  if (-1 < (int)(uVar6 << 0x13)) goto LAB_0001d172;
  if (*(byte *)((int)param_2 + 0x19) == 3) {
    if (*(short *)(param_1 + 0x298) == 0) {
      uVar3 = 2;
    }
    else {
      uVar3 = 6;
    }
    *(undefined1 *)((int)param_2 + 0x19) = uVar3;
LAB_0001d156:
    *(undefined1 *)(param_2 + 6) = 8;
  }
  else {
    if ((*(short *)(param_1 + 0x298) != 0) && ((int)(uVar6 << 6) < 0)) {
      *(byte *)((int)param_2 + 0x19) = *(byte *)((int)param_2 + 0x19) | 4;
    }
    if (*(byte *)(param_2 + 6) < 8) goto LAB_0001d156;
  }
  *(undefined2 *)((int)param_2 + 0x16) = 0;
LAB_0001d172:
  if ((int)(uVar6 << 0x18) < 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x2b0);
    *(undefined4 *)((int)param_2 + 0xae) = *(undefined4 *)(param_1 + 0x2b4);
    uVar1 = *(undefined2 *)(param_1 + 0x2b8);
    *(undefined4 *)((int)param_2 + 0xaa) = uVar2;
    *(undefined2 *)((int)param_2 + 0xb2) = uVar1;
  }
  param_2[10] = *(int *)(param_1 + 0x424);
  if ((char)param_2[6] == '\x10') {
    if ((int)(uVar6 << 5) < 0) {
      *(undefined1 *)(param_2 + 6) = 8;
    }
    if ((int)(uVar6 << 0x15) < 0) {
      *(undefined1 *)(param_2 + 6) = 8;
    }
  }
  if ((int)(uVar6 << 0x11) < 0) {
    *(byte *)((int)param_2 + 0x19) = *(byte *)((int)param_2 + 0x19) | 2;
  }
  if ((uVar6 & 0x600000) != 0) {
    *(byte *)((int)param_2 + 0x19) = *(byte *)((int)param_2 + 0x19) & 0xfd;
  }
  if (((((int)(uVar6 << 0x19) < 0) && ((*(byte *)((int)param_2 + 0x19) & 0xfb) == 2)) &&
      (*(int *)(param_1 + 0x350) != 0)) && ((char)param_2[6] == '\b')) {
    *(undefined1 *)((int)param_2 + 0x19) = 3;
  }
  uVar4 = (uint)*(byte *)((int)param_2 + 0x19);
  if ((((int)(uVar6 << 0x16) < 0) && ((char)param_2[6] == '\b')) && (uVar4 != 3)) {
    *(undefined1 *)(param_2 + 6) = 0x10;
  }
  if (((int)(uVar6 << 0x1d) < 0) && (*(byte *)(param_2 + 6) < 8)) {
    *(undefined1 *)(param_2 + 6) = 8;
  }
  if ((uVar4 == 3) || (-1 < (int)(uVar4 << 0x1e))) {
    uVar3 = 1;
  }
  else {
    uVar3 = 3;
  }
  *(undefined1 *)((int)param_2 + 0x1d) = uVar3;
  if ((int)(uVar6 << 0xd) < 0) {
    *(byte *)((int)param_2 + 0x19) = *(byte *)((int)param_2 + 0x19) & 0xfb;
    *(undefined2 *)((int)param_2 + 0x16) = 0;
  }
  bVar5 = *(byte *)((int)param_2 + 0x19);
  if ((int)((uint)bVar5 << 0x1d) < 0) {
    *(char *)((int)param_2 + 0x1d) = *(char *)((int)param_2 + 0x1d) + '\x01';
  }
  if (((int)(uVar6 << 0x10) < 0) && ((bVar5 & 0xfd) == 0)) {
    *(char *)((int)param_2 + 0x1d) = *(char *)((int)param_2 + 0x1d) + '\x01';
    if ((int)(uVar6 << 7) < 0) {
      *(byte *)((int)param_2 + 0x19) = bVar5 | 4;
    }
  }
  if ((int)(uVar6 << 0xb) < 0) {
    if (*(byte *)(param_2 + 6) < *(byte *)(param_1 + 0x1b8)) {
      *(byte *)(param_2 + 6) = *(byte *)(param_1 + 0x1b8);
    }
    if (*(byte *)((int)param_2 + 0x1d) < *(byte *)(param_1 + 0x1b9)) {
      *(byte *)((int)param_2 + 0x1d) = *(byte *)(param_1 + 0x1b9);
    }
  }
  bVar5 = *(char *)((int)param_2 + 0x1d) * (char)param_2[6];
  *(byte *)((int)param_2 + 0x1e) = bVar5;
  if (bVar5 < 8) {
    uVar6 = (uint)bVar5 * *param_2 + 7 >> 3;
  }
  else {
    uVar6 = (uint)(bVar5 >> 3) * *param_2;
  }
  param_2[3] = uVar6;
  *(uint *)(param_1 + 0x280) = uVar6;
  return;
}
