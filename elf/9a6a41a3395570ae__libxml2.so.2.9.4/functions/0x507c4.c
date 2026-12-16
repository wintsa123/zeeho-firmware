// 功能：实现 __xmlIOErr：处理相关业务逻辑；调用 __errno_location、__xmlSimpleError，使用字符串 "Unknown IO error"，并访问全局量 PTR_s_Unknown_IO_error_000f26bc，根据条件分支处理。
// 名称：__xmlIOErr
// 地址：0x507c4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void __xmlIOErr(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;

  if (param_2 == 0) {
    piVar1 = __errno_location();
    iVar2 = *piVar1;
    if (iVar2 == 0) {
      pcVar3 = "Unknown IO error";
      param_2 = 0;
    }
    else if (iVar2 == 0xd) {
      param_2 = 0x5dd;
      pcVar3 = "Permission denied";
    }
    else if (iVar2 == 0xb) {
      param_2 = 0x5de;
      pcVar3 = "Resource temporarily unavailable";
    }
    else if (iVar2 == 9) {
      param_2 = 0x5df;
      pcVar3 = "Bad file descriptor";
    }
    else if (iVar2 == 0x4a) {
      param_2 = 0x5e0;
      pcVar3 = "Bad message";
    }
    else if (iVar2 == 0x10) {
      param_2 = 0x5e1;
      pcVar3 = "Resource busy";
    }
    else if (iVar2 == 0x7d) {
      param_2 = 0x5e2;
      pcVar3 = "Operation canceled";
    }
    else if (iVar2 == 10) {
      param_2 = 0x5e3;
      pcVar3 = "No child processes";
    }
    else if (iVar2 == 0x23) {
      param_2 = 0x5e4;
      pcVar3 = "Resource deadlock avoided";
    }
    else if (iVar2 == 0x21) {
      param_2 = 0x5e5;
      pcVar3 = "Domain error";
    }
    else if (iVar2 == 0x11) {
      param_2 = 0x5e6;
      pcVar3 = "File exists";
    }
    else if (iVar2 == 0xe) {
      param_2 = 0x5e7;
      pcVar3 = "Bad address";
    }
    else if (iVar2 == 0x1b) {
      param_2 = 0x5e8;
      pcVar3 = "File too large";
    }
    else if (iVar2 == 0x73) {
      param_2 = 0x5e9;
      pcVar3 = "Operation in progress";
    }
    else if (iVar2 == 4) {
      param_2 = 0x5ea;
      pcVar3 = "Interrupted function call";
    }
    else if (iVar2 == 0x16) {
      param_2 = 0x5eb;
      pcVar3 = "Invalid argument";
    }
    else if (iVar2 == 5) {
      param_2 = 0x5ec;
      pcVar3 = "Input/output error";
    }
    else if (iVar2 == 0x15) {
      param_2 = 0x5ed;
      pcVar3 = "Is a directory";
    }
    else if (iVar2 == 0x18) {
      param_2 = 0x5ee;
      pcVar3 = "Too many open files";
    }
    else if (iVar2 == 0x1f) {
      param_2 = 0x5ef;
      pcVar3 = "Too many links";
    }
    else if (iVar2 == 0x5a) {
      param_2 = 0x5f0;
      pcVar3 = "Inappropriate message buffer length";
    }
    else if (iVar2 == 0x24) {
      param_2 = 0x5f1;
      pcVar3 = "Filename too long";
    }
    else if (iVar2 == 0x17) {
      param_2 = 0x5f2;
      pcVar3 = "Too many open files in system";
    }
    else if (iVar2 == 0x13) {
      param_2 = 0x5f3;
      pcVar3 = "No such device";
    }
    else if (iVar2 == 2) {
      param_2 = 0x5f4;
      pcVar3 = "No such file or directory";
    }
    else if (iVar2 == 8) {
      param_2 = 0x5f5;
      pcVar3 = "Exec format error";
    }
    else if (iVar2 == 0x25) {
      param_2 = 0x5f6;
      pcVar3 = "No locks available";
    }
    else if (iVar2 == 0xc) {
      param_2 = 0x5f7;
      pcVar3 = "Not enough space";
    }
    else if (iVar2 == 0x1c) {
      param_2 = 0x5f8;
      pcVar3 = "No space left on device";
    }
    else if (iVar2 == 0x26) {
      param_2 = 0x5f9;
      pcVar3 = "Function not implemented";
    }
    else if (iVar2 == 0x14) {
      param_2 = 0x5fa;
      pcVar3 = "Not a directory";
    }
    else if (iVar2 == 0x27) {
      param_2 = 0x5fb;
      pcVar3 = "Directory not empty";
    }
    else if (iVar2 == 0x5f) {
      param_2 = 0x5fc;
      pcVar3 = "Not supported";
    }
    else if (iVar2 == 0x19) {
      param_2 = 0x5fd;
      pcVar3 = "Inappropriate I/O control operation";
    }
    else if (iVar2 == 6) {
      param_2 = 0x5fe;
      pcVar3 = "No such device or address";
    }
    else if (iVar2 == 1) {
      param_2 = 0x5ff;
      pcVar3 = "Operation not permitted";
    }
    else if (iVar2 == 0x20) {
      param_2 = 0x600;
      pcVar3 = "Broken pipe";
    }
    else if (iVar2 == 0x22) {
      param_2 = 0x601;
      pcVar3 = "Result too large";
    }
    else if (iVar2 == 0x1e) {
      param_2 = 0x602;
      pcVar3 = "Read-only file system";
    }
    else if (iVar2 == 0x1d) {
      param_2 = 0x603;
      pcVar3 = "Invalid seek";
    }
    else if (iVar2 == 3) {
      param_2 = 0x604;
      pcVar3 = "No such process";
    }
    else if (iVar2 == 0x6e) {
      param_2 = 0x605;
      pcVar3 = "Operation timed out";
    }
    else if (iVar2 == 0x12) {
      param_2 = 0x606;
      pcVar3 = "Improper link";
    }
    else if (iVar2 == 0x58) {
      param_2 = 0x60e;
      pcVar3 = "not a socket";
    }
    else if (iVar2 == 0x6a) {
      param_2 = 0x60f;
      pcVar3 = "already connected";
    }
    else if (iVar2 == 0x6f) {
      param_2 = 0x610;
      pcVar3 = "connection refused";
    }
    else if (iVar2 == 0x65) {
      param_2 = 0x611;
      pcVar3 = "unreachable network";
    }
    else if (iVar2 == 0x62) {
      param_2 = 0x612;
      pcVar3 = "adddress in use";
    }
    else if (iVar2 == 0x72) {
      param_2 = 0x613;
      pcVar3 = "already in use";
    }
    else if (iVar2 == 0x61) {
      param_2 = 0x614;
      pcVar3 = "unknown address familly";
    }
    else {
      param_2 = 0x5dc;
      pcVar3 = "Unknown IO error";
    }
  }
  else if (param_2 < 0x5dc) {
    pcVar3 = "Unknown IO error";
  }
  else if (param_2 + -0x5dc < 0x39) {
    pcVar3 = (&PTR_s_Unknown_IO_error_000f26bc)[param_2 + -0x5dc];
  }
  else {
    pcVar3 = "Unknown IO error";
  }
  __xmlSimpleError(param_1,param_2,0,pcVar3,param_3);
  return;
}
