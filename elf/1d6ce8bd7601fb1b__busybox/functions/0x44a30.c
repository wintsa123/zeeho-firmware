// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911ba、FUN_0009032c、FUN_0009777e、FUN_00097786、FUN_0008a950，使用字符串 "^o:l:m:v"，并访问全局量 DAT_000a3274，根据条件分支处理。
// 名称：FUN_00044a30
// 地址：0x44a30
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00044a30(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;

  iVar1 = FUN_000911ba(param_2,"^o:l:m:v","offset",&local_2c,&local_30,&local_34);
  local_28._4_4_ = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_28._0_4_ = 0;
  lVar4 = (ulonglong)local_28._4_4_ << 0x20;
  local_18._0_4_ = 0;
  local_20 = 0xff;
  local_18._4_4_ = local_28._4_4_;
  if (iVar1 << 0x1f < 0) {
    lVar4 = FUN_0009032c(local_2c,&DAT_000a3274);
  }
  local_28 = lVar4;
  if (iVar1 << 0x1e < 0) {
    local_20 = FUN_0009032c(local_30,&DAT_000a3274);
  }
  if (iVar1 << 0x1d < 0) {
    local_18 = FUN_0009032c(local_34,&DAT_000a3274);
  }
  uVar3 = *(undefined4 *)(param_2 + DAT_000d91f4 * 4);
  uVar2 = FUN_0009777e(uVar3,0x800);
  FUN_00097786(uVar2,0xc0185879,&local_28,"FITRIM");
  if (iVar1 << 0x1c < 0) {
    FUN_0008a950("%s: %llu bytes trimmed\n",uVar3,(undefined4)local_20,local_20._4_4_);
  }
  return 0;
}
