// 功能：实现 gzfwrite：处理相关业务逻辑；调用 FUN_4215d5b0、FUN_4215ce74、FUN_4215c068，使用字符串 "request does not fit in a size_t"，根据条件分支处理，读写参数对象字段。
// 名称：gzfwrite
// 地址：0x4215cfe8
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

undefined4 gzfwrite(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  if (((param_4 == 0) || (*(int *)(param_4 + 0x10) != 0x79b1)) || (*(int *)(param_4 + 0x5c) != 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
    if (param_2 != 0) {
      iVar3 = param_2 * param_3;
      iVar1 = FUN_4215d5b0(iVar3);
      if (iVar1 == param_3) {
        uVar2 = 0;
        if (iVar3 != 0) {
          uVar2 = FUN_4215ce74(param_4,param_1,iVar3);
          uVar2 = FUN_4215d5b0(uVar2,param_2);
        }
      }
      else {
        FUN_4215c068(param_4,0xfffffffe,"request does not fit in a size_t");
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}
