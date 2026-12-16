// 功能：实现 nis_free_request：清理、释放相关资源或注销对象；调用 xdr_free、free，根据条件分支处理。
// 名称：nis_free_request
// 地址：0x14afc
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

void nis_free_request(ib_request *__req)

{
  if (__req == (ib_request *)0x0) {
    return;
  }
  xdr_free(_xdr_ib_request + 1,(char *)__req);
  free(__req);
  return;
}
