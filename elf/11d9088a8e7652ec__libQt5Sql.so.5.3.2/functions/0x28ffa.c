// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002a420，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00028ffa
// 地址：0x28ffa
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_00028ffa(undefined4 *param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;

  if (param_3 < *(uint *)(param_2 + 4)) {
    iVar1 = param_3 * 0x1c + *(int *)(param_2 + 0xc);
    FUN_0002a420(param_1,param_2 + iVar1,iVar1,*(int *)(param_2 + 0xc),param_4);
  }
  else {
    *param_1 = &QArrayData::shared_null;
    param_1[1] = &QArrayData::shared_null;
    param_1[2] = &QArrayData::shared_null;
    param_1[3] = 0;
    *(undefined1 *)(param_1 + 6) = 0;
    param_1[4] = &QHashData::shared_null;
    param_1[5] = 0;
  }
  return param_1;
}
