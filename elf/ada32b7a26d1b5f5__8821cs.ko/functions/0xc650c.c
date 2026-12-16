// 功能：实现 del_sounding_88xx：处理相关业务逻辑；使用字符串 "[TRACE]%s <=== "，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：del_sounding_88xx
// 地址：0xc650c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 del_sounding_88xx(int param_1,int param_2)

{
  if (param_2 == 0) {
    (**(code **)(*(int *)(param_1 + 0x128) + 0xcc))(param_1,0x42f,0);
  }
  else {
    if (param_2 != 1) {
      return 0x3c;
    }
    (**(code **)(*(int *)(param_1 + 0x128) + 0xcc))(param_1,0x718,0);
  }
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n","del_sounding_88xx");
  return 0;
}
