// 功能：实现 cfg_txbf_88xx：处理相关业务逻辑；使用字符串 "[TRACE]%s <=== "，并访问全局量 LAB_000c60ee，根据条件分支处理，读写参数对象字段。
// 名称：cfg_txbf_88xx
// 地址：0xc60bc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 cfg_txbf_88xx(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x128);
  if (param_4 == 0) {
    uVar2 = 0;
    goto LAB_000c60ee;
  }
  if (param_3 == 1) {
    uVar2 = 0;
LAB_000c60e2:
    uVar2 = uVar2 | 0x400;
  }
  else {
    if (param_3 == 2) {
      uVar2 = 0x800;
      goto LAB_000c60e2;
    }
    if (param_3 != 0) {
      return 0x3c;
    }
    uVar2 = 0;
  }
  uVar2 = uVar2 | 0x200;
LAB_000c60ee:
  if (param_2 == 0) {
    uVar1 = (**(code **)(iVar3 + 0xd0))(param_1,0x42c);
    (**(code **)(iVar3 + 0xd4))(param_1,0x42c,uVar1 & 0xf1ff | uVar2);
  }
  else {
    if (param_2 != 1) {
      return 0x3c;
    }
    uVar1 = (**(code **)(iVar3 + 0xd0))(param_1,0x42e);
    (**(code **)(iVar3 + 0xd4))(param_1,0x42e,uVar1 & 0xf1ff | uVar2);
  }
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n","cfg_txbf_88xx");
  return 0;
}
