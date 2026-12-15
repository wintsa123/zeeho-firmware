// 功能：实现 seek：处理相关业务逻辑；调用 QIODevice::seek、FUN_41559b90、QMessageLogger::warning、SBORROW4、FUN_41559ae8，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，读写参数对象字段。
// 名称：seek
// 地址：0x4155893a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIODevice::seek(long long) */

undefined4 QIODevice::seek(longlong param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint in_r2;
  int in_r3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar5 = *(int *)((int)param_1 + 4);
  iVar2 = FUN_41559b90(iVar5,(int)((ulonglong)param_1 >> 0x20));
  if (iVar2 == 0) {
    uVar6 = 0;
    if (*(int *)(iVar5 + 0x40) == 0) {
      local_2c[4] = '~';
      local_2c[5] = '\x02';
      local_2c[6] = '\0';
      local_2c[7] = '\0';
      local_24 =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qiodevice.cpp";
      local_2c[0] = '\x01';
      local_2c[1] = '\0';
      local_2c[2] = '\0';
      local_2c[3] = '\0';
      local_20 = "virtual bool QIODevice::seek(qint64)";
      local_1c = "default";
      QMessageLogger::warning(local_2c,"QIODevice::seek: The device is not open");
    }
    else if (in_r3 < 0) {
      local_2c[4] = -0x7e;
      local_2c[5] = '\x02';
      local_2c[6] = '\0';
      local_2c[7] = '\0';
      local_24 =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qiodevice.cpp";
      local_2c[0] = '\x01';
      local_2c[1] = '\0';
      local_2c[2] = '\0';
      local_2c[3] = '\0';
      local_20 = "virtual bool QIODevice::seek(qint64)";
      local_1c = "default";
      QMessageLogger::warning(local_2c,"QIODevice::seek: Invalid pos: %d");
    }
    else {
      *(uint *)(iVar5 + 0x60) = in_r2;
      *(int *)(iVar5 + 100) = in_r3;
      uVar3 = in_r2 - *(uint *)(iVar5 + 0x58);
      iVar2 = (in_r3 - *(int *)(iVar5 + 0x5c)) - (uint)(in_r2 < *(uint *)(iVar5 + 0x58));
      *(uint *)(iVar5 + 0x58) = in_r2;
      *(int *)(iVar5 + 0x5c) = in_r3;
      if (-1 < iVar2) {
        uVar4 = *(uint *)(iVar5 + 0x48);
        iVar1 = (int)uVar4 >> 0x1f;
        if ((int)((iVar2 - iVar1) - (uint)(uVar3 < uVar4)) < 0 !=
            (SBORROW4(iVar2,iVar1) != SBORROW4(iVar2 - iVar1,(uint)(uVar3 < uVar4)))) {
          if (uVar4 != 0) {
            if ((int)uVar3 < (int)uVar4) {
              *(uint *)(iVar5 + 0x48) = uVar4 - uVar3;
              *(uint *)(iVar5 + 0x4c) = uVar3 + *(int *)(iVar5 + 0x4c);
            }
            else {
              FUN_41559ae8(iVar5 + 0x48);
            }
          }
          return 1;
        }
      }
      uVar6 = 1;
      FUN_41559ae8(iVar5 + 0x48);
    }
  }
  else {
    local_2c[4] = 'z';
    local_2c[5] = '\x02';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    uVar6 = 0;
    local_24 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qiodevice.cpp";
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    local_20 = "virtual bool QIODevice::seek(qint64)";
    local_1c = "default";
    QMessageLogger::warning(local_2c,"QIODevice::seek: Cannot call seek on a sequential device");
  }
  return uVar6;
}
