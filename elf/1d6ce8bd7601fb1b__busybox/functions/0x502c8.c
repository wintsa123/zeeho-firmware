// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004fec8、FUN_0004e264、FUN_0004f854、FUN_00095028、FUN_0008b864，操作全局量 LAB_000502d8、LAB_000502e8，根据条件分支处理，包含循环遍历。
// 名称：FUN_000502c8
// 地址：0x502c8
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000502c8(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;

LAB_000502d8:
  do {
    iVar1 = FUN_0004fec8(param_2);
    if (iVar1 == param_3) {
      return 1;
    }
    if (iVar1 == -1) {
LAB_000502e8:
      FUN_0004e264(0x22);
      return 0;
    }
    if (iVar1 == 10) {
LAB_00050376:
      FUN_0004f854(param_1,iVar1);
      goto LAB_000502d8;
    }
    iVar2 = FUN_00095028(param_2);
    if ((param_4 != 0) && (iVar1 == 0x5c)) {
      if (iVar2 == -1) goto LAB_000502e8;
      if (param_3 == iVar2) {
LAB_0005031a:
        iVar1 = FUN_0004fec8(param_2);
        if (iVar1 == 10) goto LAB_000502d8;
      }
      else {
        iVar2 = FUN_0008b864(&DAT_000b0736,iVar2);
        iVar1 = 0x5c;
        if (iVar2 != 0) goto LAB_0005031a;
      }
      FUN_0004e0fc(param_1,iVar1);
      goto LAB_000502d8;
    }
    if (iVar1 == 0x24) {
      iVar1 = FUN_0005003c(param_1,param_2,0x80);
      if (iVar1 == 0) {
        return 0;
      }
    }
    else {
      if (iVar1 != 0x60) goto LAB_00050376;
      FUN_00094fe4(param_1,3);
      FUN_00094fe4(param_1,0xe0);
      iVar1 = FUN_00095058(param_1,param_2,param_3 == 0x22);
      if (iVar1 == 0) {
        return 0;
      }
      FUN_00094fe4(param_1,3);
    }
  } while( true );
}
