// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00009138、FUN_0002f7b8、FUN_0002f7d2、FUN_0000aa10、FUN_0002f84e，使用字符串 "/sys/devices/system/cpu"，并访问全局量 LAB_00020eca，按多分支选择处理路径。
// 名称：FUN_00020d8c
// 地址：0x20d8c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_00020d8c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  uStack_20 = param_3;
  uStack_1c = param_4;
  switch(param_1) {
  case 0:
  case 0x27:
  case 0x28:
    iVar4 = 0x1000;
    break;
  case 1:
  case 3:
    iVar4 = 99;
    break;
  case 2:
  case 9:
  case 0x4d:
    iVar4 = 0x800;
    break;
  case 4:
    iVar4 = 1000;
    break;
  case 5:
    iVar4 = 999;
    break;
  case 6:
    iVar4 = 100;
    break;
  default:
    puVar3 = (undefined4 *)FUN_00009138();
    *puVar3 = 0x26;
  case 0xe:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x1d:
  case 0x1e:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x42:
  case 0x50:
  case 0x51:
    iVar4 = -1;
    break;
  case 8:
  case 0x34:
  case 0x37:
  case 0x38:
  case 0x4e:
    iVar4 = 0x20;
    break;
  case 10:
  case 0x25:
    iVar4 = 0x10000;
    break;
  case 0xb:
  case 0x35:
  case 0x49:
    iVar4 = 0x100;
    break;
  case 0xd:
  case 0xf:
  case 0x19:
  case 0x53:
  case 0x54:
    iVar4 = 0x30db0;
    break;
  case 0x1b:
    iVar4 = 0x14;
    break;
  case 0x20:
    iVar4 = 500;
    break;
  case 0x26:
  case 0x47:
  case 0x48:
    iVar4 = 0x400;
    break;
  case 0x31:
    iVar4 = 0x7fffffff;
    break;
  case 0x32:
    iVar4 = 8;
    break;
  case 0x33:
    iVar4 = 0x8000;
    break;
  case 0x36:
    iVar4 = 0x3fffffff;
    break;
  case 0x4a:
    iVar4 = 4;
    break;
  case 0x4b:
    iVar4 = 0x83;
    break;
  case 0x4c:
    iVar4 = 0x2000;
    break;
  case 0x60:
    iVar4 = FUN_0002f7b8("/sys/devices/system/cpu");
    if (iVar4 != 0) {
      iVar5 = 0;
      while (iVar1 = FUN_0002f7d2(iVar4), iVar1 != 0) {
        if ((*(char *)(iVar1 + 0x12) == '\x04') &&
           (iVar1 = FUN_0000aa10(iVar1 + 0x13,"cpu%u%c",&uStack_20,(int)register0x00000054 + -0x21),
           iVar1 == 1)) {
          iVar5 = iVar5 + 1;
        }
      }
      FUN_0002f84e(iVar4);
      return iVar5;
    }
  case 0x17:
  case 0x18:
  case 0x29:
  case 0x3a:
  case 0x3b:
  case 0x41:
  case 0x45:
  case 0x46:
  case 0x4f:
    iVar4 = 1;
    break;
  case 0x61:
    iVar4 = FUN_00020cf4();
    break;
  case 0x62:
    pcVar2 = "MemTotal: %ld kB";
    goto LAB_00020eca;
  case 99:
    pcVar2 = "MemFree: %ld kB";
LAB_00020eca:
    iVar4 = FUN_00020c6c(pcVar2);
    break;
  case 100:
    iVar4 = FUN_00022d1c(1,&uStack_20,param_3,param_4,param_1,param_2);
    if (iVar4 == -1) {
      iVar4 = -1;
    }
    else {
      iVar4 = 0x30db0;
    }
  }
  return iVar4;
}
