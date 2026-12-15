// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004fec8、FUN_00094fe4、FUN_0004e264，操作全局量 LAB_00095092，根据条件分支处理，包含循环遍历。
// 名称：FUN_00095058
// 地址：0x95058
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00095058(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  do {
    iVar1 = FUN_0004fec8(param_2);
    if (iVar1 == 0x60) {
      return 1;
    }
    if (iVar1 == 0x5c) {
      iVar1 = FUN_0004fec8(param_2);
      if ((((iVar1 != 0x60) && (iVar1 != 0x24)) && (iVar1 != 0x5c)) &&
         ((param_3 == 0 || (iVar1 != 0x22)))) {
        FUN_00094fe4(param_1,0x5c);
        goto LAB_00095092;
      }
    }
    else {
LAB_00095092:
      if (iVar1 == -1) {
        FUN_0004e264(0x60);
        return 0;
      }
    }
    FUN_00094fe4(param_1,iVar1);
  } while( true );
}
