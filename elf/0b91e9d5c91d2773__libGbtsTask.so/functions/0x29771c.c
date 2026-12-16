// 功能：实现 CsrHqHciVendorSpecificEventIndHandler：处理相关业务逻辑；调用 CsrMblkGetLength、CsrMblkMap、CsrPmemAlloc、memcpy、CsrSchedMessagePut，使用字符串 "unexpected value"，根据条件分支处理，包含循环遍历。
// 名称：CsrHqHciVendorSpecificEventIndHandler
// 地址：0x29771c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHqHciVendorSpecificEventIndHandler(undefined4 *param_1,int param_2)

{
  short sVar1;
  bool bVar2;
  size_t __n;
  undefined2 *__src;
  undefined2 *puVar3;
  void *__dest;
  undefined1 *__dest_00;
  bool bVar4;

  __n = CsrMblkGetLength(*(undefined4 *)(param_2 + 4));
  __src = (undefined2 *)CsrMblkMap(*(undefined4 *)(param_2 + 4),0,__n);
  sVar1 = __src[3];
  bVar4 = false;
  bVar2 = false;
  for (param_1 = (undefined4 *)*param_1; param_1 != (undefined4 *)0x0;
      param_1 = (undefined4 *)*param_1) {
    if (*(short *)((int)param_1 + 10) == sVar1) {
      puVar3 = (undefined2 *)CsrPmemAlloc(0x10);
      *puVar3 = 0x8002;
      puVar3[1] = *__src;
      puVar3[4] = __src[1] * 2 + -10;
      puVar3[2] = __src[2];
      puVar3[3] = sVar1;
      __dest = (void *)CsrPmemAlloc();
      *(void **)(puVar3 + 6) = __dest;
      memcpy(__dest,__src + 5,(uint)(ushort)puVar3[4]);
      CsrSchedMessagePut(*(undefined2 *)(param_1 + 2),0x602,puVar3);
      if (*(char *)(param_1 + 3) == '\0') {
        bVar4 = true;
      }
      else {
        bVar4 = true;
        bVar2 = true;
      }
    }
  }
  if ((!bVar4) && ((sVar1 == 0x800 || (sVar1 == 0x1000)))) {
                    /* WARNING: Subroutine does not return */
    CsrPanic(0,0,"unexpected value");
  }
  if (!bVar2) {
    __dest_00 = (undefined1 *)CsrPmemAlloc(__n);
    memcpy(__dest_00,__src,__n);
    *__dest_00 = 1;
    __dest_00[1] = 0;
    __dest_00[8] = 0;
    __dest_00[9] = 0;
    FUN_0029761c(__dest_00,__n);
  }
  CsrMblkUnmap(*(undefined4 *)(param_2 + 4),__src);
  CsrMblkDestroy(*(undefined4 *)(param_2 + 4));
  return;
}
