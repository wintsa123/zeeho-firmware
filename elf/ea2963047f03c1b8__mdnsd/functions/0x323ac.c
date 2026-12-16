// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00031a66、FUN_000310a8、memcpy、FUN_00032286，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000323ac
// 地址：0x323ac
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined1 * FUN_000323ac(void *param_1,int param_2,undefined4 param_3,undefined1 *param_4)

{
  size_t __n;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 auStack_39c [6];
  undefined2 local_396;
  undefined2 local_394;
  undefined4 local_37c;
  undefined1 local_224 [524];

  FUN_00031a66(auStack_39c,0,0,0xff,0x1194,0,0,0,0);
  __n = FUN_000310a8(param_1,(int)param_1 + 0x100);
  if (__n < 0x101) {
    memcpy(local_224,param_1,__n);
  }
  else {
    local_224[0] = 0;
  }
  local_396 = 0xff;
  local_394 = 0xfe;
  puVar1 = (undefined1 *)FUN_00032286(param_2,param_3,param_4,local_37c);
  puVar2 = puVar1;
  if (puVar1 != (undefined1 *)0x0) {
    puVar2 = puVar1 + 10;
    if (param_4 < puVar2) {
      puVar2 = (undefined1 *)0x0;
    }
    else {
      *puVar1 = (char)((ushort)local_396 >> 8);
      puVar1[1] = (char)local_396;
      puVar1[2] = (char)((ushort)local_394 >> 8);
      puVar1[3] = (char)local_394;
      puVar1[7] = 0;
      puVar1[6] = 0;
      puVar1[5] = 0;
      puVar1[4] = 0;
      puVar1[9] = 0;
      puVar1[8] = 0;
      *(short *)(param_2 + 6) = *(short *)(param_2 + 6) + 1;
    }
  }
  return puVar2;
}
