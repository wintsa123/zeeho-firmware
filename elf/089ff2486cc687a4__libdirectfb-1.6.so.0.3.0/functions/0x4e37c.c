// 功能：实现 dfb_gfxcard_flush_texture_cache：复制、移动或整理数据；根据条件分支处理，读写参数对象字段，使用常量 0x0004e39a，反编译提示：通过 card + 0x78 处的函数指针间接调用。
// 名称：dfb_gfxcard_flush_texture_cache
// 地址：0x4e37c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_gfxcard_flush_texture_cache(void)

{
  if (((*(char *)(dfb_config + 0x1a) == '\0') && (card != 0)) &&
     (*(code **)(card + 0x78) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0004e39a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(card + 0x78))(*(undefined4 *)(card + 0x14),*(undefined4 *)(card + 0x18));
    return;
  }
  return;
}
