// 功能：实现 map：处理相关业务逻辑；调用 QAbstractFileEngine::map，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：map
// 地址：0x4154e686
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractFileEngine::map(long long, long long, QFileDevice::MemoryMapFlags) */

undefined4
QAbstractFileEngine::map
          (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;

  local_18 = param_5;
  uStack_14 = param_6;
  local_10 = param_7;
  local_20 = param_3;
  uStack_1c = param_4;
  iVar1 = (**(code **)(*param_1 + 0x88))(param_1,2,&local_20,&local_24);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = local_24;
  }
  return uVar2;
}
