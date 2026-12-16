// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c9e0、FUN_0008a950、FUN_0008f540、FUN_0001cabc，使用字符串 "%u: %s "，并访问全局量 LAB_000595ac_1，根据条件分支处理。
// 名称：FUN_0005db1c
// 地址：0x5db1c
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0005db1c(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 local_120;
  undefined4 uStack_11c;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined1 auStack_110 [260];

  FUN_0001c9e0(auStack_110,0x100,param_1,0);
  FUN_0008a950("%u: %s\n",param_1,auStack_110);
  if ((param_2 & 3) == 1) {
    FUN_0008f540("Address\t  Kbytes     PSS   Dirty    Swap  Mode  Mapping");
  }
  uStack_144 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_140 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_13c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_148 = 0;
  local_138 = 0;
  local_130 = 0;
  local_128 = 0;
  local_120 = 0;
  local_118 = 0;
  uStack_134 = uStack_144;
  uStack_12c = uStack_144;
  uStack_124 = uStack_144;
  uStack_11c = uStack_144;
  uStack_114 = uStack_144;
  iVar1 = FUN_0001cabc(param_1,&local_148,&LAB_000595ac_1,param_2);
  if ((iVar1 == 0) && (-1 < (int)(param_2 << 0x1e))) {
    if ((int)(param_2 << 0x1f) < 0) {
      FUN_0008a950("--------  ------  ------  ------  ------\ntotal\t %7lu %7lu %7lu %7lu\n",
                   uStack_124,uStack_12c,uStack_134,local_128);
    }
    else {
      FUN_0008a950("mapped: %luK\n",uStack_124);
    }
  }
  return iVar1;
}
