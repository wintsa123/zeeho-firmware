// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QBlittablePlatformPixmap::blittable、QBlittable::unlock、QRegion::rects、FUN_0001b1fa、QDirectFbBackingStore::flush，使用字符串 "/home8/h.wang/prebuiltsrc/prebuiltsrc/qt/qtba…"，并访问全局量 DAT_00034508，根据条件分支处理。
// 名称：FUN_0001a210
// 地址：0x1a210
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

void FUN_0001a210(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  char *__format;
  int iVar2;
  uint uVar3;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int iVar4;
  int iVar5;
  int local_54;
  int local_50;
  int local_4c;
  int iStack_48;
  int local_44;
  int iStack_40;
  uint local_3c [2];
  char *local_34;
  char *local_30;
  char *local_2c;

  QBlittablePlatformPixmap::blittable();
  QBlittable::unlock();
  QRegion::rects();
  uVar3 = 0;
  if (*(char *)(param_1 + 8) != '\0') {
    uVar3 = 0x20000;
    *(undefined1 *)(param_1 + 8) = 0;
  }
  iVar1 = FUN_0001b1fa();
  iVar2 = 0;
  if (iVar1 << 0x1e < 0) {
    uVar3 = uVar3 | 0x40000;
  }
  for (; iVar2 < *(int *)(local_50 + 4); iVar2 = iVar2 + 1) {
    iVar1 = *(int *)(local_50 + 0xc) + iVar2 * 0x10;
    iVar5 = local_50 + iVar1;
    local_54 = *(int *)(local_50 + iVar1) + *param_4;
    iVar4 = param_4[1] + *(int *)(iVar5 + 4);
    iVar1 = *param_4 + *(int *)(iVar5 + 8);
    iVar5 = *(int *)(iVar5 + 0xc) + param_4[1];
    if (iVar2 != 0) {
      if (unaff_r9 <= local_54) {
        local_54 = unaff_r9;
      }
      if (unaff_r8 <= iVar4) {
        iVar4 = unaff_r8;
      }
      if (iVar1 < unaff_r7) {
        iVar1 = unaff_r7;
      }
      if (iVar5 < unaff_r6) {
        iVar5 = unaff_r6;
      }
    }
    unaff_r6 = iVar5;
    unaff_r8 = iVar4;
    unaff_r7 = iVar1;
    unaff_r9 = local_54;
  }
  iVar1 = FUN_0001b1fa();
  if (iVar1 << 0x1b < 0) {
    local_3c[0] = 1;
    local_3c[1] = 0x112;
    local_34 =
    "/home8/h.wang/prebuiltsrc/prebuiltsrc/qt/qtbase/src/plugins/platforms/directfb/qdirectfbbackingstore.cpp"
    ;
    local_30 = "virtual void QDirectFbBackingStore::flush(QWindow*, const QRegion&, const QPoint&)";
    local_2c = "default";
    QMessageLogger::debug
              ((char *)local_3c,"QDirectFbBackingStore::flush region = %d %d %d %d\n",unaff_r9,
               unaff_r8,unaff_r7,unaff_r6);
  }
  local_4c = unaff_r9;
  iStack_48 = unaff_r8;
  local_44 = unaff_r7;
  iStack_40 = unaff_r6;
  (**(code **)(*(int *)(param_1 + 0x14) + 0x50))(*(int *)(param_1 + 0x14),&local_4c,uVar3 | 0x10004)
  ;
  uVar3 = DAT_00034508;
  if (DAT_00034508 == 0) {
    DAT_00034508 = 1;
    local_3c[0] = uVar3;
    FUN_0001a176(0x61,0,local_3c);
    FUN_0001a176(0x61,1,local_3c);
    uVar3 = local_3c[0];
    FUN_0001a176(0x61,0,local_3c);
    uVar3 = uVar3 << 0x10 | local_3c[0];
    if (uVar3 == 0) {
      __format = "\x1b[0;1;32;40m";
    }
    else {
      __format = "\x1b[0;1;31;40m";
    }
    printf(__format);
    printf("[TIMESTAMP] --> ");
    printf("APP 1st Frame: (free_protected is 1)");
    printf("%d",uVar3 / 0x5a);
    printf(" ms (");
    printf("%d",uVar3);
    printf(" > ");
    printf("%d",0);
    putchar(0x29);
    printf("\x1b[0m");
    putchar(10);
    system("echo 1 > /sys/devices/virtual/misc/chunkmem/free_protected");
  }
  iVar1 = FUN_0001b1fa();
  if (iVar1 << 0x1b < 0) {
    local_3c[0] = 1;
    local_3c[1] = 0x130;
    local_34 =
    "/home8/h.wang/prebuiltsrc/prebuiltsrc/qt/qtbase/src/plugins/platforms/directfb/qdirectfbbackingstore.cpp"
    ;
    local_30 = "virtual void QDirectFbBackingStore::flush(QWindow*, const QRegion&, const QPoint&)";
    local_2c = "default";
    QMessageLogger::debug((char *)local_3c,"QDirectFbBackingStore::flush end\n");
  }
  FUN_0001a570(&local_50);
  return;
}
