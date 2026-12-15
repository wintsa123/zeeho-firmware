// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000a721c、FUN_000204c8、FUN_000a8dde、memset、FUN_000a84b4，使用字符串 "event %d notification"，并访问全局量 LAB_000a9e70，根据条件分支处理。
// 名称：FUN_000a9e44
// 地址：0xa9e44
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000a9e44(int *param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  FUN_000a721c(*param_1,param_1 + 2,0,"event %d notification",param_2);
  if (param_2 < 6) {
    if (param_2 < 4) {
      if (param_2 - 2 < 2) {
        *(undefined1 *)((int)param_1 + 0x21) = 1;
      }
    }
    else {
      bVar1 = *(byte *)(param_1 + 0x9d);
      if ((bVar1 & 8) == 0) {
        FUN_000204c8(2,"WPA state machine had not been started - initialize now");
        *(undefined1 *)(param_1 + 8) = 1;
        *(byte *)(param_1 + 0x9d) = *(byte *)(param_1 + 0x9d) | 8;
        iVar2 = FUN_000a8dde(param_1);
        if (iVar2 == 1) {
          return 1;
        }
        *(byte *)(param_1 + 8) = bVar1 & 8;
        *(undefined1 *)((int)param_1 + 0x22) = 1;
      }
      else {
        if (*(char *)((int)param_1 + 0x211) == '\0') {
          if (*(int *)(*param_1 + 0x60) != 0) {
            FUN_000204c8(3,"WPA: PTK0 rekey not allowed, disconnect %02x:%02x:%02x:%02x:%02x:%02x",
                         (char)param_1[2],*(undefined1 *)((int)param_1 + 9),
                         *(undefined1 *)((int)param_1 + 10),*(undefined1 *)((int)param_1 + 0xb),
                         (char)param_1[3],*(undefined1 *)((int)param_1 + 0xd));
            *(undefined1 *)(param_1 + 9) = 1;
            *(undefined2 *)((int)param_1 + 0x26) = 7;
            goto LAB_000a9e70;
          }
        }
        else {
          *(byte *)(param_1 + 0x84) = *(byte *)(param_1 + 0x84) ^ 1;
        }
        if (*(char *)((int)param_1 + 0x35) != '\0') {
          *(int *)(param_1[1] + 0xc) = *(int *)(param_1[1] + 0xc) + -1;
          *(undefined1 *)((int)param_1 + 0x35) = 0;
          *(undefined1 *)(param_1 + 0x9a) = 1;
        }
        *(undefined1 *)((int)param_1 + 0x23) = 1;
      }
    }
  }
  else if (param_2 == 8) {
    *(undefined1 *)(param_1 + 0x85) = 0;
    return 0;
  }
LAB_000a9e70:
  if ((-1 < (int)((uint)*(byte *)(param_1 + 0x9d) << 0x1b)) || (param_2 != 0)) {
    *(undefined1 *)((int)param_1 + 0x212) = 0;
    memset(param_1 + 0x3d,0,0x11c);
    if (param_2 != 5) {
      FUN_000a84b4(param_1);
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0x9d) << 0x1e) < 0) {
    *(byte *)(param_1 + 0x9d) = *(byte *)(param_1 + 0x9d) | 1;
    return 0;
  }
  uVar3 = FUN_000a8dde(param_1);
  return uVar3;
}
