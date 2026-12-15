// 功能：实现 CsrUint8ArrayToHex：处理相关业务逻辑；调用 CsrPmemAlloc、memset、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrUint8ArrayToHex
// 地址：0x2cf718
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrUint8ArrayToHex(int param_1,void *param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  void *__s;
  uint uVar4;
  byte bVar5;
  char cVar6;
  byte *pbVar7;
  size_t __n;

  iVar2 = __stack_chk_guard;
  if (param_2 == (void *)0x0) {
    __n = param_3 * 2 + 1;
    __s = (void *)CsrPmemAlloc(__n);
    param_2 = memset(__s,0,__n);
  }
  if (param_3 != 0) {
    uVar4 = 0;
    uVar3 = 0;
    do {
      bVar5 = *(byte *)(param_1 + uVar3) & 0xf;
      bVar1 = *(byte *)(param_1 + uVar3) >> 4;
      if (bVar5 < 10) {
        cVar6 = bVar5 + 0x30;
      }
      else {
        cVar6 = bVar5 + 0x37;
      }
      *(char *)(uVar4 + 1 + (int)param_2) = cVar6;
      pbVar7 = (byte *)((int)param_2 + uVar4);
      bVar5 = bVar1;
      if (9 < bVar1) {
        bVar5 = bVar1 + 0x37;
      }
      uVar4 = uVar4 + 2 & 0xff;
      if (bVar1 < 10) {
        bVar5 = bVar5 + 0x30;
      }
      *pbVar7 = bVar5;
    } while (((int)uVar4 <= (int)(param_3 * 2)) && (uVar3 = uVar3 + 1 & 0xff, uVar3 < param_3));
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
