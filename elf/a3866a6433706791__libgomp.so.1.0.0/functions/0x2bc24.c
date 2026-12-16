// 功能：实现 GOACC_data_start：初始化、分配或创建对象并建立所需关联；调用 FUN_00019f2c、FUN_0002cf8c、coprocessor_movefromRt、FUN_00028854，使用字符串 "%s: mapnum=%llu, hostaddrs=%p, size=%p, kinds…"，并访问全局量 DAT_00042428，根据条件分支处理。
// 名称：GOACC_data_start
// 地址：0x2bc24
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOACC_data_start(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (DAT_00042428 != 0) {
    FUN_00019f2c(0,"%s: mapnum=%llu, hostaddrs=%p, size=%p, kinds=%p\n","GOACC_data_start",param_5,
                 param_2,0,param_3,param_4,param_5);
  }
  FUN_0002cf8c();
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar2 = *(int *)((undefined *)0x40 + iVar1);
  iVar1 = *(int *)(iVar2 + 4);
  if (((*(uint *)(iVar1 + 4) | ~param_1) & 1) != 0) {
    iVar1 = FUN_00028854(0,0,0,0,0,0,1,0);
    *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(iVar2 + 0xc);
    *(int *)(iVar2 + 0xc) = iVar1;
    return;
  }
  if (DAT_00042428 != 0) {
    FUN_00019f2c(0,"  %s: prepare mappings\n","GOACC_data_start");
  }
  iVar1 = FUN_00028854(iVar1,param_2,param_3,0,param_4,param_5,1,0);
  if (DAT_00042428 != 0) {
    FUN_00019f2c(0,"  %s: mappings prepared\n","GOACC_data_start");
  }
  *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(iVar2 + 0xc);
  *(int *)(iVar2 + 0xc) = iVar1;
  return;
}
