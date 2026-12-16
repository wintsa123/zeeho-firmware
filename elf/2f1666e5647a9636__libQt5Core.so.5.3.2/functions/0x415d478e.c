// 功能：实现 clear：清理、释放相关资源或注销对象；调用 QXmlStreamReader::clear、FUN_415d4612，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：clear
// 地址：0x415d478e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamReader::clear() */

void __thiscall QXmlStreamReader::clear(QXmlStreamReader *this)

{
  int iVar1;

  iVar1 = *(int *)this;
  FUN_415d4612(iVar1);
  if (*(int **)(iVar1 + 0x68) != (int *)0x0) {
    if (*(char *)(iVar1 + 0x6c) != '\0') {
      (**(code **)(**(int **)(iVar1 + 0x68) + 0x10))();
    }
    *(undefined4 *)(iVar1 + 0x68) = 0;
  }
  return;
}
