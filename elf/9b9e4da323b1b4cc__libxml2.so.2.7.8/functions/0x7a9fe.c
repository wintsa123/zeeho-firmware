// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00076718、FUN_0007a9cc、FUN_00076a54，使用字符串 "Internal error: xmlSchemaPValAttr, the given …"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007a9fe
// 地址：0x7a9fe
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4
FUN_0007a9fe(int param_1,undefined4 param_2,undefined4 param_3,int *param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 == 0) || (param_4 == (int *)0x0)) {
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = 0;
    }
  }
  else {
    if (*param_4 == 1) {
      iVar1 = FUN_00076718(param_2,param_3,param_3,1,param_1,param_2,param_3);
      if (iVar1 != 0) {
        uVar2 = FUN_0007a9cc(param_1,iVar1,param_4,param_5);
        return uVar2;
      }
      if (param_5 == (undefined4 *)0x0) {
        return 0;
      }
      *param_5 = 0;
      return 0;
    }
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = 0;
    }
    FUN_00076a54(param_1,param_2,0xbfd,
                 "Internal error: xmlSchemaPValAttr, the given type \'%s\' is not a built-in type.\n"
                 ,param_4[2],0);
  }
  return 0xffffffff;
}
