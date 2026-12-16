// 功能：实现 qUncompress：处理相关业务逻辑；调用 QMessageLogger::warning、realloc、uncompress、free，使用字符串 "qUncompress: Data is null"，并访问全局量 LAB_414e2cce，按多分支选择处理路径。
// 名称：qUncompress
// 地址：0x414e2c0c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qUncompress(unsigned char const*, int) */

uchar * qUncompress(uchar *param_1,int param_2)

{
  uint uVar1;
  undefined4 *__ptr;
  undefined4 uVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int in_r2;
  uint uVar5;
  uint local_40;
  char local_3c [8];
  char *local_34;
  char *local_30;
  char *local_2c;

  if (param_2 == 0) {
    local_3c[4] = '\x12';
    local_3c[5] = '\x02';
    local_3c[6] = '\0';
    local_3c[7] = '\0';
    pcVar4 = "qUncompress: Data is null";
  }
  else {
    if (4 < in_r2) {
      uVar5 = *(uint *)param_2;
      local_40 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                 uVar5 >> 0x18;
      if (local_40 == 0) {
        local_40 = 1;
      }
      puVar3 = (undefined4 *)0x0;
      do {
        uVar5 = local_40;
        if (0x7fffffef < local_40) {
          local_3c[4] = '#';
          local_3c[5] = '\x02';
          local_3c[6] = '\0';
          local_3c[7] = '\0';
          pcVar4 = "qUncompress: Input data is corrupted";
LAB_414e2cce:
          local_2c = "default";
          local_30 = "QByteArray qUncompress(const uchar*, int)";
          local_34 =
          "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/tools/qbytearray.cpp"
          ;
          local_3c[0] = '\x01';
          local_3c[1] = '\0';
          local_3c[2] = '\0';
          local_3c[3] = '\0';
          QMessageLogger::warning(local_3c,pcVar4);
          *(undefined1 **)param_1 = QArrayData::shared_null;
          __ptr = puVar3;
          if (puVar3 == (undefined4 *)0x0) {
            return param_1;
          }
          goto LAB_414e2d14;
        }
        __ptr = realloc(puVar3,local_40 + 0x11);
        if (__ptr == (undefined4 *)0x0) {
          local_3c[4] = ')';
          local_3c[5] = '\x02';
          local_3c[6] = '\0';
          local_3c[7] = '\0';
          pcVar4 = "qUncompress: could not allocate enough memory to uncompress data";
          goto LAB_414e2cce;
        }
        __ptr[3] = 0x10;
        __ptr[1] = 0;
        uVar2 = uncompress(__ptr + 4,&local_40,param_2 + 4,in_r2 + -4);
        uVar1 = local_40;
        puVar3 = __ptr;
        switch(uVar2) {
        case 0:
          if (local_40 == uVar5) {
          }
          else {
            if (0x7fffffef < local_40) {
              local_3c[4] = '9';
              local_3c[5] = '\x02';
              local_3c[6] = '\0';
              local_3c[7] = '\0';
              pcVar4 = "qUncompress: Input data is corrupted";
              goto LAB_414e2d88;
            }
            puVar3 = realloc(__ptr,local_40 + 0x11);
            if (puVar3 == (undefined4 *)0x0) {
              local_3c[4] = '?';
              local_3c[5] = '\x02';
              local_3c[6] = '\0';
              local_3c[7] = '\0';
              pcVar4 = "qUncompress: could not allocate enough memory to uncompress data";
              goto LAB_414e2d88;
            }
          }
          *puVar3 = 1;
          puVar3[1] = uVar1;
          *(undefined4 **)param_1 = puVar3;
          puVar3[2] = uVar1 + 1 & 0x7fffffff;
          puVar3[3] = 0x10;
          *(undefined1 *)((int)puVar3 + uVar1 + 0x10) = 0;
          return param_1;
        case 0xfffffffb:
          local_40 = local_40 << 1;
          break;
        case 0xfffffffc:
          local_3c[4] = 'R';
          local_3c[5] = '\x02';
          local_3c[6] = '\0';
          local_3c[7] = '\0';
          pcVar4 = "qUncompress: Z_MEM_ERROR: Not enough memory";
LAB_414e2d88:
          local_2c = "default";
          local_30 = "QByteArray qUncompress(const uchar*, int)";
          local_34 =
          "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/tools/qbytearray.cpp"
          ;
          local_3c[0] = '\x01';
          local_3c[1] = '\0';
          local_3c[2] = '\0';
          local_3c[3] = '\0';
          QMessageLogger::warning(local_3c,pcVar4);
          *(undefined1 **)param_1 = QArrayData::shared_null;
LAB_414e2d14:
          free(__ptr);
          return param_1;
        case 0xfffffffd:
          local_3c[4] = 'Z';
          local_3c[5] = '\x02';
          local_3c[6] = '\0';
          local_3c[7] = '\0';
          pcVar4 = "qUncompress: Z_DATA_ERROR: Input data is corrupted";
          goto LAB_414e2d88;
        }
      } while( true );
    }
    if ((((in_r2 == 4) && (*(char *)param_2 == '\0')) && (*(char *)(param_2 + 1) == '\0')) &&
       ((*(char *)(param_2 + 2) == '\0' && (*(char *)(param_2 + 3) == '\0')))) goto LAB_414e2c46;
    local_3c[4] = '\x17';
    local_3c[5] = '\x02';
    local_3c[6] = '\0';
    local_3c[7] = '\0';
    pcVar4 = "qUncompress: Input data is corrupted";
  }
  local_2c = "default";
  local_30 = "QByteArray qUncompress(const uchar*, int)";
  local_34 =
  "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/tools/qbytearray.cpp";
  local_3c[0] = '\x01';
  local_3c[1] = '\0';
  local_3c[2] = '\0';
  local_3c[3] = '\0';
  QMessageLogger::warning(local_3c,pcVar4);
LAB_414e2c46:
  *(undefined1 **)param_1 = QArrayData::shared_null;
  return param_1;
}
