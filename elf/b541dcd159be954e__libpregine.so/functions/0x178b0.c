// 功能：实现 STRM_BUF_Destroy：清理、释放相关资源或注销对象；调用 GL_SemaphoreDelete，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：STRM_BUF_Destroy
// 地址：0x178b0
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 STRM_BUF_Destroy(undefined4 *param_1)

{
  int iVar1;

  if (param_1 == (undefined4 *)0x0) {
    return 1;
  }
  iVar1 = GL_SemaphoreDelete(param_1[6]);
  *param_1 = 0;
  param_1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[4] = 0;
  param_1[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  if (iVar1 == 0) {
    return 1;
  }
  return 0xffffffff;
}
