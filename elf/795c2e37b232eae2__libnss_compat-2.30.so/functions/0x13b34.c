// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 __pthread_mutex_lock、getdomainname、coprocessor_movefromRt、__pthread_mutex_unlock，操作全局量 DAT_00025254、DAT_0002526c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00013b34
// 地址：0x13b34
// 组件：libnss_compat-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00013b34(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  *param_1 = 0;
  __pthread_mutex_lock(&DAT_00025254);
  if ((char)DAT_0002526c != '\0') {
    iVar1 = getdomainname((char *)&DAT_0002526c,0x400);
    if (iVar1 < 0) {
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      uVar3 = *puVar2;
      goto LAB_00013b60;
    }
    if (((DAT_0002526c == 0x6e6f6e28) && (DAT_00025270 == 0x2965)) && (DAT_00025272 == '\0')) {
      DAT_0002526c = 0x6e6f6e00;
      uVar3 = 2;
      goto LAB_00013b60;
    }
  }
  uVar3 = 0;
  *param_1 = &DAT_0002526c;
LAB_00013b60:
  __pthread_mutex_unlock(&DAT_00025254);
  return uVar3;
}
