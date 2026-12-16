// 功能：实现 CsrBtUtilSdpCreateServiceClassIdList：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、CsrBtUtilSdpCreateUint16DataElement、memcpy、CsrPmemFree、CsrBtUtilSdpCreateUuid16DataElement，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtUtilSdpCreateServiceClassIdList
// 地址：0x28bed8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUtilSdpCreateServiceClassIdList(int *param_1,short *param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  undefined2 *puVar5;
  ushort uVar6;
  ushort local_32;
  undefined1 *local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  if (param_3 == 0 || param_4 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = param_3 * 3;
    local_30 = (undefined1 *)0x0;
    *param_2 = (short)iVar1 + 5;
    iVar3 = CsrPmemAlloc();
    *param_1 = iVar3;
    CsrBtUtilSdpCreateUint16DataElement(&local_30,&local_32,1);
    memcpy((void *)*param_1,local_30,(uint)local_32);
    CsrPmemFree(local_30);
    local_30 = (undefined1 *)0x0;
    uVar4 = (uint)local_32;
    uVar2 = (undefined1)iVar1;
    if (iVar1 < 0xff) {
      local_32 = 2;
      local_30 = (undefined1 *)CsrPmemAlloc(2);
      *local_30 = 0x35;
      local_30[1] = uVar2;
    }
    else if (iVar1 < 0xffff) {
      local_32 = 3;
      local_30 = (undefined1 *)CsrPmemAlloc(3);
      *local_30 = 0x36;
      local_30[2] = uVar2;
      local_30[1] = (char)(param_3 * 0x30000 >> 0x18);
    }
    else {
      local_32 = 5;
      local_30 = (undefined1 *)CsrPmemAlloc(5);
      *local_30 = 0x37;
      local_30[3] = (char)((uint)iVar1 >> 8);
      local_30[4] = uVar2;
      local_30[2] = (char)((uint)iVar1 >> 0x10);
      local_30[1] = 0;
    }
    puVar5 = (undefined2 *)(param_4 + -2);
    memcpy((void *)(*param_1 + uVar4),local_30,(uint)local_32);
    CsrPmemFree(local_30);
    uVar6 = 0;
    uVar4 = uVar4 + local_32;
    do {
      local_30 = (undefined1 *)0x0;
      puVar5 = puVar5 + 1;
      uVar6 = uVar6 + 1;
      CsrBtUtilSdpCreateUuid16DataElement(&local_30,&local_32,*puVar5);
      memcpy((void *)(*param_1 + (uVar4 & 0xffff)),local_30,(uint)local_32);
      CsrPmemFree(local_30);
      local_30 = (undefined1 *)0x0;
      uVar4 = (uVar4 & 0xffff) + (uint)local_32;
    } while (uVar6 < param_3);
    uVar2 = 1;
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
