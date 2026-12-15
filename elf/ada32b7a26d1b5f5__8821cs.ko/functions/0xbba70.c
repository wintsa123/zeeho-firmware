// 功能：实现 cfg_ch_88xx：处理相关业务逻辑；使用字符串 "[TRACE]%s ===> "，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：cfg_ch_88xx
// 地址：0xbba70
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 cfg_ch_88xx(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x128);
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","cfg_ch_88xx");
  uVar1 = (**(code **)(iVar2 + 200))(param_1,0x454);
  uVar1 = uVar1 & 0x7f;
  if (0x23 < param_2) {
    uVar1 = uVar1 | 0x80;
  }
  (**(code **)(iVar2 + 0xcc))(param_1,0x454,uVar1);
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n","cfg_ch_88xx");
  return 0;
}
