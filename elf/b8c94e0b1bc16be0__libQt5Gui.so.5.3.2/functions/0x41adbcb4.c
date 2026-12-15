// 功能：实现 defaultStandardButtonText：处理相关业务逻辑；调用 QPlatformTheme::defaultStandardButtonText、QCoreApplication::translate，使用字符串 "Retry"，并访问全局量 LAB_41adbce6，根据条件分支处理。
// 名称：defaultStandardButtonText
// 地址：0x41adbcb4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformTheme::defaultStandardButtonText(int) */

QPlatformTheme * __thiscall
QPlatformTheme::defaultStandardButtonText(QPlatformTheme *this,int param_1)

{
  char *pcVar1;

  if (param_1 == 0x80000) {
    pcVar1 = "Retry";
  }
  else if (param_1 < 0x80001) {
    if (param_1 == 0x4000) {
      pcVar1 = "&Yes";
    }
    else if (param_1 < 0x4001) {
      if (param_1 == 0x1000) {
        pcVar1 = "Save All";
      }
      else if (param_1 < 0x1001) {
        if (param_1 == 0x400) {
          pcVar1 = "OK";
        }
        else {
          if (param_1 != 0x800) goto LAB_41adbce6;
          pcVar1 = "Save";
        }
      }
      else {
        if (param_1 != 0x2000) {
LAB_41adbce6:
          *(undefined4 **)this = &QArrayData::shared_null;
          return this;
        }
        pcVar1 = "Open";
      }
    }
    else if (param_1 == 0x20000) {
      pcVar1 = "N&o to All";
    }
    else if (param_1 < 0x20001) {
      if (param_1 == 0x8000) {
        pcVar1 = "Yes to &All";
      }
      else {
        if (param_1 != 0x10000) goto LAB_41adbce6;
        pcVar1 = "&No";
      }
    }
    else {
      if (param_1 != 0x40000) goto LAB_41adbce6;
      pcVar1 = "Abort";
    }
  }
  else if (param_1 == 0x1000000) {
    pcVar1 = "Help";
  }
  else if (param_1 < 0x1000001) {
    if (param_1 == 0x400000) {
      pcVar1 = "Cancel";
    }
    else if (param_1 < 0x400001) {
      if (param_1 == 0x100000) {
        pcVar1 = "Ignore";
      }
      else {
        if (param_1 != 0x200000) goto LAB_41adbce6;
        pcVar1 = "Close";
      }
    }
    else {
      if (param_1 != 0x800000) goto LAB_41adbce6;
      pcVar1 = "Discard";
    }
  }
  else if (param_1 == 0x4000000) {
    pcVar1 = "Reset";
  }
  else if (param_1 == 0x8000000) {
    pcVar1 = "Restore Defaults";
  }
  else {
    if (param_1 != 0x2000000) goto LAB_41adbce6;
    pcVar1 = "Apply";
  }
  QCoreApplication::translate((char *)this,"QPlatformTheme",pcVar1,0);
  return this;
}
