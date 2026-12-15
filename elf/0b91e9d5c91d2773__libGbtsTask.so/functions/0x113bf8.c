// 功能：实现 GetShort：查询、读取或获取所需数据；调用 ReadInputFile、__stack_chk_fail，操作全局量 DAT_0047b21c，根据条件分支处理。
// 名称：GetShort
// 地址：0x113bf8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void GetShort(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  iVar1 = __stack_chk_guard;
  uVar2 = ReadInputFile();
  uVar3 = ReadInputFile();
  if ((int)(uVar3 | uVar2) < 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = uVar3 | uVar2 << 8;
    *DAT_0047b21c = *DAT_0047b21c + 0x10;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
