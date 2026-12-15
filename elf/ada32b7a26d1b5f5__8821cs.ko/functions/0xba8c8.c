// 功能：实现 halmac_deinit_adapter：清理、释放相关资源或注销对象；使用字符串 "[TRACE]%s ===> "，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：halmac_deinit_adapter
// 地址：0xba8c8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 halmac_deinit_adapter(int param_1)

{
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","halmac_deinit_adapter");
  (**(code **)(*(int *)(param_1 + 300) + 0x60))(*(undefined4 *)(param_1 + 0x120),param_1 + 0x3c);
  (**(code **)(*(int *)(param_1 + 300) + 0x60))(*(undefined4 *)(param_1 + 0x120),param_1 + 0x30);
  (**(code **)(*(int *)(param_1 + 300) + 0x60))(*(undefined4 *)(param_1 + 0x120),param_1 + 0x48);
  if (*(int *)(param_1 + 0x124) != 0) {
    (**(code **)(*(int *)(param_1 + 300) + 0x48))
              (*(undefined4 *)(param_1 + 0x120),*(int *)(param_1 + 0x124),
               *(undefined4 *)(param_1 + 0xbc));
    *(undefined4 *)(param_1 + 0x124) = 0;
  }
  if (*(int *)(param_1 + 0xfc) != 0) {
    (**(code **)(*(int *)(param_1 + 300) + 0x48))
              (*(undefined4 *)(param_1 + 0x120),*(int *)(param_1 + 0xfc),
               *(undefined4 *)(param_1 + 0x100));
    *(undefined4 *)(param_1 + 0xfc) = 0;
  }
  if (*(int *)(param_1 + 0x1b4) != 0) {
    (**(code **)(*(int *)(param_1 + 300) + 0x48))
              (*(undefined4 *)(param_1 + 0x120),*(int *)(param_1 + 0x1b4),
               *(undefined2 *)(param_1 + 0x1b0));
    *(undefined4 *)(param_1 + 0x1b4) = 0;
  }
  if (*(int *)(param_1 + 0x128) != 0) {
    (**(code **)(*(int *)(param_1 + 300) + 0x48))
              (*(undefined4 *)(param_1 + 0x120),*(int *)(param_1 + 0x128),0x268);
    *(undefined4 *)(param_1 + 0x128) = 0;
  }
  (**(code **)(*(int *)(param_1 + 300) + 0x48))(*(undefined4 *)(param_1 + 0x120),param_1,0x250);
  return 0;
}
