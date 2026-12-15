// 功能：初始化 AVRCP 浏览模块：按 profile 配置位保存初始状态/地址缓冲区并清零句柄。
// 名称：browsing_init
// 地址：0x48c8c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void browsing_init(void)

{
  if ((int)((uint)*(ushort *)(theAPP._0_4_ + 0xbc) << 0x15) < 0) {
    DAT_00126c30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    _DAT_00126c34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    _DAT_00126c38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    _DAT_00126c2c = 0;
    DAT_00126c3a._2_4_ = 0;
    unique0x1000004c = DAT_00126c30;
  }
  return;
}
