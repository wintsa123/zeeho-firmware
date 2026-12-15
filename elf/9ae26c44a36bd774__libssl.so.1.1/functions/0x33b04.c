// 功能：实现 SSL_get_peer_finished：查询、读取或获取所需数据；调用 memcpy，根据条件分支处理，返回处理结果。
// 名称：SSL_get_peer_finished
// 地址：0x33b04
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

size_t SSL_get_peer_finished(SSL *s,void *buf,size_t count)

{
  int iVar1;
  size_t sVar2;

  iVar1 = s->mac_flags;
  sVar2 = 0;
  if (iVar1 != 0) {
    sVar2 = *(uint *)(iVar1 + 0x204);
    if (sVar2 <= count) {
      count = sVar2;
    }
    memcpy(buf,(void *)(iVar1 + 0x184),count);
  }
  return sVar2;
}
