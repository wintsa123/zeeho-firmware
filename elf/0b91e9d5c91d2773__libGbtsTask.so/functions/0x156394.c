// 功能：构造 MAP 客户端查询所有者状态所需的 OBEX 应用参数并释放旧缓冲区。
// 名称：CsrBtMapcGetOwnerStatusReqHandler
// 地址：0x156394
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtMapcGetOwnerStatusReqHandler(int param_1,int param_2)

{
  undefined4 uVar1;
  size_t sVar2;
  undefined4 uVar3;
  char *__s;
  int *piVar4;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_28;
  int local_24;

  __s = *(char **)(param_2 + 4);
  piVar4 = *(int **)(_DAT_00156450 + 0x1563a4 + _DAT_00156458);
  uVar1 = *(undefined4 *)(_DAT_00156454 + 0x1563d2);
  local_30 = 0;
  local_24 = *piVar4;
  local_28 = *(undefined1 *)(_DAT_00156454 + 0x1563d6);
  if (__s == (char *)0x0) {
    local_2c._2_2_ = (undefined2)((uint)uVar1 >> 0x10);
    local_2c._0_2_ = (ushort)(byte)uVar1;
    uVar1 = 0;
  }
  else {
    local_2c = uVar1;
    sVar2 = strlen(__s);
    uVar1 = CsrBtObexUtilAddApplicationParametersHeaderField(&local_30,0,0x22,sVar2 & 0xff,__s);
  }
  CsrPmemFree(*(undefined4 *)(param_1 + 0x48));
  CsrPmemFree(*(undefined4 *)(param_1 + 0x4c));
  *(undefined1 *)(param_1 + 0x44) = 0;
  *(undefined1 *)(param_1 + 0x50) = 0;
  uVar3 = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  CsrPmemFree(uVar3);
  ObexUtilGetRequestEx
            (*(undefined4 *)(param_1 + 0x28),&local_2c,_DAT_00156460 + 0x156422,0,0,uVar1,&local_30,
             0,0,0xff,_DAT_0015645c + 0x156416,0);
  if (local_24 != *piVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
