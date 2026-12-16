// 功能：由 TlsContext 创建 TlsConnectionOptions：上下文有效时以其 aws_tls_ctx 构造新连接选项；无效时记录日志并返回空连接选项。
// 名称：NewConnectionOptions
// 地址：0x40089c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::TlsContext::NewConnectionOptions() const */

TlsConnectionOptions * Aws::Crt::Io::TlsContext::NewConnectionOptions(void)

{
  bool bVar1;
  char cVar2;
  TlsConnectionOptions *in_r0;
  int *piVar3;
  int iVar4;
  aws_tls_ctx *paVar5;
  undefined4 *puVar6;
  TlsContext *in_r1;

  cVar2 = isValid(in_r1);
  if (cVar2 == '\x01') {
    paVar5 = (aws_tls_ctx *)
             std::__shared_ptr<aws_tls_ctx,(__gnu_cxx::_Lock_policy)2>::get
                       ((__shared_ptr<aws_tls_ctx,(__gnu_cxx::_Lock_policy)2> *)in_r1);
    puVar6 = (undefined4 *)
             std::__shared_ptr_access<aws_tls_ctx,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->((__shared_ptr_access<aws_tls_ctx,(__gnu_cxx::_Lock_policy)2,false,false> *)
                        in_r1);
    TlsConnectionOptions::TlsConnectionOptions(in_r0,paVar5,(aws_allocator *)*puVar6);
  }
  else {
    piVar3 = (int *)aws_logger_get();
    if ((piVar3 == (int *)0x0) || (iVar4 = (**(code **)(*piVar3 + 4))(piVar3,0x404), iVar4 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      (**(code **)*piVar3)
                (piVar3,2,0x404,
                 "Trying to call TlsContext::NewConnectionOptions from an invalid TlsContext.");
    }
    TlsConnectionOptions::TlsConnectionOptions(in_r0);
  }
  return in_r0;
}
