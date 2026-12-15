// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001fc64、android::String8::clear、android::String8::setTo、android::VectorImpl::clear，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001fca0
// 地址：0x1fca0
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_0001fca0(int param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  if (param_4 == 1) {
    FUN_0001fc64(param_1 + 0xb4,param_3,param_2);
    if (*(int *)(param_1 + 0x2c) << 0x1f < 0) {
      *(undefined4 *)(param_1 + 0x80) = 0;
      *(undefined4 *)(param_1 + 0x84) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x88) = 0xffffffff;
      android::String8::clear();
      *(undefined4 *)(param_1 + 0x8c) = 0;
      *(undefined4 *)(param_1 + 0x90) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x94) = 0xffffffff;
      android::String8::clear();
      return;
    }
  }
  else if (param_4 == 0) {
    *(undefined4 *)(param_1 + 0x80) = *param_2;
    *(undefined4 *)(param_1 + 0x84) = param_2[1];
    *(undefined4 *)(param_1 + 0x88) = param_2[2];
    android::String8::setTo((String8 *)(param_1 + 0x98));
    *(undefined4 *)(param_1 + 0x8c) = 0;
    *(undefined4 *)(param_1 + 0x90) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x94) = 0xffffffff;
    android::String8::clear();
    if (*(int *)(param_1 + 0x2c) << 0x1b < 0) {
      android::VectorImpl::clear();
      android::VectorImpl::clear();
      return;
    }
  }
  return;
}
