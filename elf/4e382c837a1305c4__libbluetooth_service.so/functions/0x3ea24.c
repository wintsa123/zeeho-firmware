// 功能：实现 BTCall_clone：复制、移动或整理数据；调用 memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：BTCall_clone
// 地址：0x3ea24
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* BTCall_clone(BTCall_*, BTCall_*) */

undefined4 BTCall_clone(BTCall_ *param_1,BTCall_ *param_2)

{
  undefined4 uVar1;

  if ((param_1 == (BTCall_ *)0x0) || (param_2 == (BTCall_ *)0x0)) {
    uVar1 = 2;
  }
  else {
    *(undefined4 *)param_1 = *(undefined4 *)param_2;
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
    uVar1 = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    param_1[0x10] = param_2[0x10];
    param_1[0x11] = param_2[0x11];
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
    memcpy(param_1 + 0x18,param_2 + 0x18,0x80);
    uVar1 = 0;
  }
  return uVar1;
}
