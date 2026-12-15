// 功能：实现 CsrBtGattStoreData：设置、写入或发送数据；调用 CsrPmemAlloc、memset、CsrPmemFree、memcpy、CsrMemDup，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattStoreData
// 地址：0x2e30b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattStoreData(undefined4 *param_1,uint param_2,void *param_3,size_t param_4,void *param_5,
                       byte param_6,char param_7)

{
  void *__s;
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 local_4c [7];
  undefined2 local_30;
  undefined1 local_2e;
  int local_2c;

  puVar3 = (uint *)*param_1;
  uVar4 = (uint)param_6;
  local_2c = __stack_chk_guard;
  if (puVar3 == (uint *)0x0) {
    __s = (void *)CsrPmemAlloc(0x20);
    puVar3 = memset(__s,0,0x20);
    *param_1 = puVar3;
  }
  if (param_7 == '\0') {
    *puVar3 = param_2;
  }
  else {
    puVar3[1] = param_2;
  }
  if ((param_2 & 3) == 0) {
    if (*(short *)((int)puVar3 + 0x1a) == 0) {
      *(undefined2 *)((int)puVar3 + 0x1a) = 0xa0;
    }
    if ((short)puVar3[7] == 0) {
      *(undefined2 *)(puVar3 + 7) = 0xa0;
    }
  }
  if ((int)(param_2 << 0x1a) < 0) {
    *(undefined1 *)((int)puVar3 + 0x1e) = 3;
  }
  else {
    *(undefined1 *)((int)puVar3 + 0x1e) = 2;
    if ((int)(param_2 << 0x16) < 0) {
      *(byte *)((int)puVar3 + 0x1f) = *(byte *)((int)puVar3 + 0x1f) | 1;
    }
  }
  if ((param_2 & 0x40) == 0) {
    *(undefined1 *)(puVar3 + 2) = 0;
    CsrPmemFree(puVar3[3]);
    puVar3[3] = 0;
    *(undefined1 *)(puVar3 + 4) = 0;
    CsrPmemFree(puVar3[5]);
    puVar3[5] = 0;
  }
  if (((int)((byte)puVar3[2] + param_4) < 0x20) && ((byte)puVar3[4] + uVar4 < 0x20)) {
    if (param_4 != 0 && param_3 != (void *)0x0) {
      local_4c[0] = 0;
      local_4c[1] = 0;
      local_4c[2] = 0;
      local_4c[3] = 0;
      local_4c[4] = 0;
      local_4c[5] = 0;
      local_4c[6] = 0;
      local_30 = 0;
      local_2e = 0;
      uVar1 = 0;
      if ((byte)puVar3[2] != 0) {
        memcpy(local_4c,(void *)puVar3[3],(uint)(byte)puVar3[2]);
        CsrPmemFree(puVar3[3]);
        uVar1 = (uint)(byte)puVar3[2];
        puVar3[3] = 0;
      }
      memcpy((void *)((int)local_4c + uVar1),param_3,param_4);
      uVar1 = CsrMemDup(local_4c,0x1f);
      puVar3[3] = uVar1;
      *(char *)(puVar3 + 2) = (char)puVar3[2] + (char)param_4;
    }
    if (uVar4 == 0 || param_5 == (void *)0x0) {
      uVar2 = 1;
    }
    else {
      local_4c[0] = 0;
      local_4c[1] = 0;
      local_4c[2] = 0;
      local_4c[3] = 0;
      local_4c[4] = 0;
      local_4c[5] = 0;
      local_4c[6] = 0;
      local_30 = 0;
      local_2e = 0;
      uVar1 = 0;
      if ((byte)puVar3[4] != 0) {
        memcpy(local_4c,(void *)puVar3[5],(uint)(byte)puVar3[4]);
        CsrPmemFree(puVar3[5]);
        uVar1 = (uint)(byte)puVar3[4];
        puVar3[5] = 0;
      }
      memcpy((void *)((int)local_4c + uVar1),param_5,uVar4);
      uVar4 = CsrMemDup(local_4c,0x1f);
      uVar2 = 1;
      puVar3[5] = uVar4;
      *(byte *)(puVar3 + 4) = param_6 + (char)puVar3[4];
    }
  }
  else {
    if (puVar3[3] != 0) {
      CsrPmemFree();
      puVar3[3] = 0;
    }
    if (puVar3[5] != 0) {
      CsrPmemFree();
      puVar3[5] = 0;
    }
    CsrPmemFree(puVar3);
    uVar2 = 0;
    *param_1 = 0;
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
