// 功能：实现 FileClose：清理、释放相关资源或注销对象；调用 ECSDK_MARKUP::FilePos::FileClose、fclose、FileErrorAddResult，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FileClose
// 地址：0x18d9ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::FilePos::FileClose() */

undefined4 __thiscall ECSDK_MARKUP::FilePos::FileClose(FilePos *this)

{
  int iVar1;

  if (*(FILE **)this == (FILE *)0x0) {
    return 0;
  }
  iVar1 = fclose(*(FILE **)this);
  if (iVar1 != 0) {
    FileErrorAddResult(this);
  }
  *(undefined4 *)this = 0;
  *(uint *)(this + 4) = *(uint *)(this + 4) & 0xffffff8f;
  return 1;
}
