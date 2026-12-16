// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，使用字符串 "MODULECALL;"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00070258
// 地址：0x70258
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_00070258(undefined4 param_1,undefined4 *param_2,int param_3)

{
  char cVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;

  if (param_3 == 0x20) {
    pcVar5 = "MODULECALL; ";
  }
  else if (param_3 < 0x21) {
    if (param_3 == 4) {
      pcVar5 = "ERROR     ; ";
    }
    else if (param_3 < 5) {
      if (param_3 == 1) {
        pcVar5 = "STATEINFO ; ";
      }
      else {
        if (param_3 != 2) {
          return 0;
        }
        pcVar5 = "WARNING   ; ";
      }
    }
    else if (param_3 == 8) {
      pcVar5 = "CRITICAL  ; ";
    }
    else {
      if (param_3 != 0x10) {
        return 0;
      }
      pcVar5 = "APICALL   ; ";
    }
  }
  else if (param_3 == 0x400) {
    pcVar5 = "STREAM    ; ";
  }
  else if (param_3 < 0x401) {
    if (param_3 == 0x100) {
      pcVar5 = "MEMORY    ; ";
    }
    else {
      if (param_3 != 0x200) {
        return 0;
      }
      pcVar5 = "TIMER     ; ";
    }
  }
  else if (param_3 == 0x1000) {
    pcVar5 = "DEBUGINFO ; ";
  }
  else {
    if (param_3 == 0x2000) {
      pvVar2 = memset(param_2,0x20,0xc);
      *(undefined1 *)((int)pvVar2 + 0xc) = 0;
      return 0xc;
    }
    if (param_3 != 0x800) {
      return 0;
    }
    pcVar5 = "DEBUG     ; ";
  }
  uVar3 = *(undefined4 *)(pcVar5 + 4);
  uVar4 = *(undefined4 *)(pcVar5 + 8);
  cVar1 = pcVar5[0xc];
  *param_2 = *(undefined4 *)pcVar5;
  param_2[1] = uVar3;
  *(char *)(param_2 + 3) = cVar1;
  param_2[2] = uVar4;
  return 0xc;
}
