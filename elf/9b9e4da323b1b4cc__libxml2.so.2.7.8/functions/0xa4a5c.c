// 功能：实现 xmlSaveFormatFileEnc：转换、编码或序列化数据；调用 xmlFindCharEncodingHandler、xmlOutputBufferCreateFilename、memset、FUN_000a29c4、FUN_000a42b4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlSaveFormatFileEnc
// 地址：0xa4a5c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlSaveFormatFileEnc(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_94 [16];
  int local_84;
  int local_7c;
  int iStack_78;
  uint local_74;
  uint local_6c;

  if (param_2 != 0) {
    if ((param_3 == 0) && (param_3 = *(int *)(param_2 + 0x3c), param_3 == 0)) {
      iVar1 = 0;
    }
    else {
      iVar1 = xmlFindCharEncodingHandler(param_3);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
    }
    iVar1 = xmlOutputBufferCreateFilename(param_1,iVar1,*(undefined4 *)(param_2 + 0x24));
    if (iVar1 != 0) {
      memset(auStack_94,0,0x7c);
      local_6c = (uint)(param_4 != 0);
      local_84 = param_3;
      local_7c = iVar1;
      iStack_78 = param_2;
      FUN_000a29c4(auStack_94);
      local_74 = local_74 | 0x20;
      FUN_000a42b4(auStack_94,param_2);
      uVar2 = xmlOutputBufferClose(iVar1);
      return uVar2;
    }
  }
  return 0xffffffff;
}
