// 功能：实现 _IO_file_open：初始化、分配或创建对象并建立所需关联；调用 __open_nocancel、open、FUN_41dbf290、coprocessor_movefromRt、__close_nocancel，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_IO_file_open
// 地址：0x41dc09e0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint * _IO_file_open(uint *param_1,char *param_2,uint param_3,undefined4 param_4,uint param_5,
                    int param_6)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  longlong lVar5;

  if ((int)(param_1[0xf] << 0x1e) < 0) {
    if (param_6 == 0) {
      param_3 = param_3 | 0x20000;
    }
    uVar1 = __open_nocancel(param_2,param_3,param_4);
  }
  else {
    if (param_6 == 0) {
      param_3 = param_3 | 0x20000;
    }
    uVar1 = open(param_2,param_3);
  }
  if ((int)uVar1 < 0) {
    param_1 = (uint *)0x0;
  }
  else {
    param_1[0xe] = uVar1;
    *param_1 = *param_1 & 0xffffeff3 | param_5 & 0x100c;
    if ((~param_5 & 0x1004) == 0) {
      uVar4 = param_1[0x26];
      if (0x5e7 < uVar4 + 0xbe1a03f8) {
        FUN_41dbf290(uVar1);
      }
      pcVar2 = *(code **)(uVar4 + 0x40);
      lVar5 = (*pcVar2)(param_1,pcVar2,0,0,2);
      if ((lVar5 == -1) &&
         (iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0),
         *(int *)((undefined *)0x8 + iVar3) != 0x1d)) {
        __close_nocancel(uVar1);
        return (uint *)0x0;
      }
    }
    _IO_link_in(param_1);
  }
  return param_1;
}
