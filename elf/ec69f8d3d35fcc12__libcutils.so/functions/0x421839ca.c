// 功能：实现 socket_local_server_bind：初始化、分配或创建对象并建立所需关联；调用 socket_make_sockaddr_un、unlink、setsockopt、bind，根据条件分支处理，返回处理结果。
// 名称：socket_local_server_bind
// 地址：0x421839ca
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

int socket_local_server_bind(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  socklen_t local_88 [2];
  sockaddr asStack_80 [7];

  iVar1 = socket_make_sockaddr_un(param_2,param_3,asStack_80,local_88);
  if (-1 < iVar1) {
    unlink(asStack_80[0].sa_data);
    local_88[1] = 1;
    setsockopt(param_1,1,2,local_88 + 1,4);
    iVar1 = bind(param_1,asStack_80,local_88[0]);
    if (-1 < iVar1) {
      return param_1;
    }
  }
  return -1;
}
