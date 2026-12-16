// 功能：实现 aio_read：查询、读取或获取所需数据；调用 FUN_422020ac，返回处理结果。
// 名称：aio_read
// 地址：0x422023a4
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

int aio_read(aiocb *__aiocbp)

{
  int iVar1;

  iVar1 = FUN_422020ac(__aiocbp,0);
  return -(uint)(iVar1 == 0);
}
