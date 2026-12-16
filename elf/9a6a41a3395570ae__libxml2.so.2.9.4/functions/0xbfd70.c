// 功能：实现 xmlSaveToFilename：设置、写入或发送数据；调用 FUN_000bf9f4、xmlOutputBufferCreateFilename、FUN_000bf9c0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlSaveToFilename
// 地址：0xbfd70
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlSaveToFilename(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_000bf9f4(param_2,param_3,param_3,param_4,param_4);
  if (iVar1 != 0) {
    iVar2 = xmlOutputBufferCreateFilename(param_1,*(undefined4 *)(iVar1 + 0x14),0);
    *(int *)(iVar1 + 0x18) = iVar2;
    if (iVar2 == 0) {
      FUN_000bf9c0(iVar1);
      iVar1 = 0;
    }
  }
  return iVar1;
}
