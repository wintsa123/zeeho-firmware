// 功能：实现 absoluteFilePath：处理相关业务逻辑；调用 QResource::absoluteFilePath、FUN_41561984、FUN_414d5462，返回处理结果。
// 名称：absoluteFilePath
// 地址：0x41561b70
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QResource::absoluteFilePath() const */

void QResource::absoluteFilePath(void)

{
  undefined4 *in_r0;
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  FUN_41561984(iVar1);
  *in_r0 = *(undefined4 *)(iVar1 + 8);
  FUN_414d5462();
  return;
}
