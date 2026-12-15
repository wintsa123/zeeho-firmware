// 功能：实现 GetAdtsFixedHeader：查询、读取或获取所需数据；调用 CsrPmemAlloc、memset、GetBits、__stack_chk_fail，操作全局量 DAT_0047b228，根据条件分支处理。
// 名称：GetAdtsFixedHeader
// 地址：0x113d1c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void GetAdtsFixedHeader(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  void *__s;

  iVar3 = __stack_chk_guard;
  if (DAT_0047b228 == (undefined1 *)0x0) {
    __s = (void *)CsrPmemAlloc(0x14);
    DAT_0047b228 = memset(__s,0,0x14);
  }
  puVar1 = DAT_0047b228;
  uVar5 = GetBits(1);
  *puVar1 = uVar5;
  puVar1 = DAT_0047b228;
  uVar5 = GetBits(2);
  puVar2 = DAT_0047b228;
  puVar1[1] = uVar5;
  uVar5 = GetBits(1);
  puVar1 = DAT_0047b228;
  puVar2[2] = uVar5;
  uVar5 = GetBits(2);
  puVar2 = DAT_0047b228;
  puVar1[3] = uVar5;
  uVar5 = GetBits(4);
  puVar1 = DAT_0047b228;
  puVar2[4] = uVar5;
  uVar5 = GetBits(1);
  puVar2 = DAT_0047b228;
  puVar1[5] = uVar5;
  uVar5 = GetBits(3);
  puVar1 = DAT_0047b228;
  puVar2[6] = uVar5;
  uVar5 = GetBits(1);
  puVar1[7] = uVar5;
  puVar1 = DAT_0047b228;
  uVar5 = GetBits(1);
  iVar4 = __stack_chk_guard;
  puVar1[8] = uVar5;
  if (iVar3 != iVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
