// 功能：实现 __system_property_add：设置、写入或发送数据；调用 FUN_421855f4、FUN_421856da、__futex_wake，根据条件分支处理，返回处理结果。
// 名称：__system_property_add
// 地址：0x42185c74
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __system_property_add(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar2 = _DAT_843305b0;
  if ((param_4 < 0x80) && (param_2 - 1 < 0x3f)) {
    uVar3 = FUN_421855f4(0);
    iVar4 = FUN_421856da(uVar3,param_1,param_2 & 0xff,param_3,param_4 & 0xff,1);
    if (iVar4 != 0) {
      piVar1 = (int *)(iVar2 + 4);
      *piVar1 = *(int *)(iVar2 + 4) + 1;
      __futex_wake(piVar1,0x7fffffff);
      return 0;
    }
  }
  return 0xffffffff;
}
