// 功能：调用 fwrite 向文件流写入数据。
// 名称：FUN_41e2788c
// 地址：0x41e2788c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool FUN_41e2788c(int param_1,uint *param_2)

{
  size_t sVar1;
  uint uVar2;
  uint local_c;

  uVar2 = *param_2;
  local_c = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
            uVar2 >> 0x18;
  sVar1 = fwrite(&local_c,4,1,*(FILE **)(param_1 + 0xc));
  return sVar1 == 1;
}
