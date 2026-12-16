// 功能：实现 GetLatmValue：查询、读取或获取所需数据；调用 GetBits、__stack_chk_fail，操作全局量 DAT_0047b224，根据条件分支处理，包含循环遍历。
// 名称：GetLatmValue
// 地址：0x1142d0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void GetLatmValue(void)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  byte bVar4;
  int iVar5;
  int iVar6;

  iVar2 = __stack_chk_guard;
  iVar1 = DAT_0047b224;
  iVar6 = 0;
  uVar3 = GetBits(2);
  iVar5 = 0;
  *(undefined1 *)(iVar1 + 0x727) = uVar3;
  do {
    iVar6 = iVar6 + 1;
    bVar4 = GetBits();
    iVar5 = (uint)bVar4 + iVar5 * 0x100;
  } while (iVar6 <= (int)(uint)*(byte *)(DAT_0047b224 + 0x727));
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar5);
  }
  return;
}
