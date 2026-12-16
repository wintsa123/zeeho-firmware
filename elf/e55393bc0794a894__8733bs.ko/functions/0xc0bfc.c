// 功能：实现 cfg_max_dl_size_87xx：检查条件或比较数据并返回判断结果；使用字符串 "[TRACE]%s ===> "，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：cfg_max_dl_size_87xx
// 地址：0xc0bfc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 cfg_max_dl_size_87xx(int param_1,uint param_2)

{
  undefined4 uVar1;

  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","cfg_max_dl_size_87xx");
  if (param_2 < 0x7c01) {
    if ((param_2 & 1) == 0) {
      *(uint *)(param_1 + 0x110) = param_2;
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]Cfg max size:%X\n",param_2);
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","cfg_max_dl_size_87xx");
      uVar1 = 0;
    }
    else {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]not multiple of 2!\n");
      uVar1 = 0x4e;
    }
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]size > max dl size!\n");
    uVar1 = 0x4e;
  }
  return uVar1;
}
