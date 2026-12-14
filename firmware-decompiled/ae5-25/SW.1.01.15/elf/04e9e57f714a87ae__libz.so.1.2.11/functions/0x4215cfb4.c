// 功能：实现 gzwrite：处理相关业务逻辑；调用 FUN_4215ce74、FUN_4215c068，使用字符串 "requested length does not fit in int"，根据条件分支处理，读写参数对象字段。
// 名称：gzwrite
// 地址：0x4215cfb4
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

undefined4 gzwrite(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return 0;
  }
  if ((*(int *)(param_1 + 0x10) == 0x79b1) && (*(int *)(param_1 + 0x5c) == 0)) {
    if (-1 < param_3) {
      uVar1 = FUN_4215ce74();
      return uVar1;
    }
    FUN_4215c068(param_1,0xfffffffd,"requested length does not fit in int");
  }
  return 0;
}
