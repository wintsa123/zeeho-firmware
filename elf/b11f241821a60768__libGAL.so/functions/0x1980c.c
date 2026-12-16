// 功能：实现 gcoDUMP_Construct：处理相关业务逻辑；调用 gcoOS_Allocate，操作全局量 DAT_000554fc，根据条件分支处理，读写参数对象字段。
// 名称：gcoDUMP_Construct
// 地址：0x1980c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoDUMP_Construct(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *local_14 [2];

  local_14[0] = (undefined4 *)0x0;
  if (param_3 == (undefined4 *)0x0) {
    iVar1 = -1;
    DAT_000554fc = DAT_000554fc + 2;
  }
  else {
    DAT_000554fc = DAT_000554fc + 1;
    iVar1 = gcoOS_Allocate(param_1,0x18,local_14);
    if (-1 < iVar1) {
      *local_14[0] = 0x504d5544;
      local_14[0][1] = 0;
      *param_3 = local_14[0];
    }
    DAT_000554fc = DAT_000554fc + 1;
  }
  return iVar1;
}
