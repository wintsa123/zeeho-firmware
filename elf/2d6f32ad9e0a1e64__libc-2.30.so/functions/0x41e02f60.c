// 功能：实现 tcgetattr：处理相关业务逻辑；调用 FUN_41d88d10、coprocessor_movefromRt，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：tcgetattr
// 地址：0x41e02f60
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int tcgetattr(int __fd,termios *__termios_p)

{
  uint uVar1;
  int iVar2;
  undefined4 *extraout_r3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 local_3c;
  undefined4 local_38;
  uint local_34;
  undefined4 local_30;
  undefined1 local_2c;
  undefined4 local_2b;
  undefined4 local_27;
  undefined4 local_23;
  undefined4 local_1f;
  undefined2 local_1b;
  undefined1 local_19;

  uVar1 = FUN_41d88d10(__fd,0x5401,&local_3c,__termios_p);
  if (0xfffff000 < uVar1) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(uint *)((undefined *)0x8 + iVar2) = -uVar1;
    return -1;
  }
  if (uVar1 == 0) {
    extraout_r3[0xd] = local_34 & 0x100f;
    extraout_r3[0xe] = local_34 & 0x100f;
    extraout_r3[1] = local_38;
    extraout_r3[3] = local_30;
    *(undefined1 *)(extraout_r3 + 4) = local_2c;
    *(undefined4 *)((int)extraout_r3 + 0x11) = local_2b;
    *(undefined4 *)((int)extraout_r3 + 0x15) = local_27;
    *(undefined4 *)((int)extraout_r3 + 0x19) = local_23;
    extraout_r3[2] = local_34;
    *extraout_r3 = local_3c;
    *(undefined4 *)((int)extraout_r3 + 0x1d) = local_1f;
    *(undefined2 *)((int)extraout_r3 + 0x21) = local_1b;
    *(undefined1 *)((int)extraout_r3 + 0x23) = local_19;
    *(undefined8 *)(extraout_r3 + 9) = 0;
    *(undefined8 *)((int)extraout_r3 + 0x29) = 0;
  }
  return uVar1;
}
