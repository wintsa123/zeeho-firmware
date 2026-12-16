// 功能：实现 xmlSaveFormatFileTo：转换、编码或序列化数据；调用 memset、FUN_000a29c4、FUN_000a42b4、xmlOutputBufferClose，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlSaveFormatFileTo
// 地址：0xa49f6
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlSaveFormatFileTo(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined1 auStack_94 [16];
  undefined4 local_84;
  int local_7c;
  int iStack_78;
  uint local_74;
  uint local_6c;

  if (param_1 != 0) {
    if ((param_2 != 0) && ((*(uint *)(param_2 + 4) & 0xfffffffb) == 9)) {
      memset(auStack_94,0,0x7c);
      local_6c = (uint)(param_4 != 0);
      local_84 = param_3;
      local_7c = param_1;
      iStack_78 = param_2;
      FUN_000a29c4(auStack_94);
      local_74 = local_74 | 0x20;
      FUN_000a42b4(auStack_94,param_2);
      uVar1 = xmlOutputBufferClose(param_1);
      return uVar1;
    }
    xmlOutputBufferClose(param_1);
  }
  return 0xffffffff;
}
