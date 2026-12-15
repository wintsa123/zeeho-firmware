// 功能：实现 TXTRecordRemoveValue：清理、释放相关资源或注销对象；调用 FUN_0001106c、memmove，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：TXTRecordRemoveValue
// 地址：0x11214
// 组件：libdns_sd.so.1
// 反编译器：Ghidra 12.2

undefined4 TXTRecordRemoveValue(int *param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  byte *__dest;
  undefined4 uVar2;
  undefined4 uStack_14;
  undefined4 uStack_10;

  uStack_14 = param_2;
  uStack_10 = param_3;
  __dest = (byte *)FUN_0001106c(*(undefined2 *)((int)param_1 + 6),*param_1,param_2,&uStack_14,
                                param_1);
  if (__dest == (byte *)0x0) {
    uVar2 = 0xfffeffec;
  }
  else {
    bVar1 = *__dest;
    memmove(__dest,__dest + bVar1 + 1,
            (*param_1 + (uint)*(ushort *)((int)param_1 + 6)) - (int)(__dest + bVar1 + 1));
    uVar2 = 0;
    *(short *)((int)param_1 + 6) = *(short *)((int)param_1 + 6) - (short)(bVar1 + 1);
  }
  return uVar2;
}
