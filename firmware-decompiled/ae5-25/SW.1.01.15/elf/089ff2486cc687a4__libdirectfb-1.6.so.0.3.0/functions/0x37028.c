// 功能：实现 Register：初始化、分配或创建对象并建立所需关联；调用 DirectFB::ICore_Requestor::Register、fusion_call_execute3、direct_messages_derror、CoreDFB_Call，使用字符串 "%s: CoreDFB_Call( CoreDFB_Register ) failed! "，根据条件分支处理，返回处理结果。
// 名称：Register
// 地址：0x37028
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ICore_Requestor::Register(unsigned int) */

int __thiscall DirectFB::ICore_Requestor::Register(ICore_Requestor *this,uint param_1)

{
  int iVar1;
  uint local_818 [256];
  int local_418 [257];

  local_818[0] = param_1;
  iVar1 = fusion_call_execute3
                    (*(int *)(*(int *)(this + 8) + 0x10) + 0x34,*(undefined4 *)(dfb_config + 0x6c0),
                     2,local_818,4,local_418,4,0);
  if (iVar1 == 0) {
    iVar1 = local_418[0];
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror(iVar1,"%s: CoreDFB_Call( CoreDFB_Register ) failed!\n","Register");
    return iVar1;
  }
  return iVar1;
}
