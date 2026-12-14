// 功能：实现 CreateImageProvider：初始化、分配或创建对象并建立所需关联；调用 DirectFB::ICore_Requestor::CreateImageProvider、fusion_call_execute3、direct_messages_derror、CoreDFB_Call，使用字符串 "%s: CoreDFB_Call( CoreDFB_CreateImageProvider…"，根据条件分支处理，读写参数对象字段。
// 名称：CreateImageProvider
// 地址：0x37118
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ICore_Requestor::CreateImageProvider(unsigned int, unsigned int*) */

int __thiscall
DirectFB::ICore_Requestor::CreateImageProvider(ICore_Requestor *this,uint param_1,uint *param_2)

{
  int iVar1;
  uint local_818 [256];
  int local_418;
  uint local_414;

  local_818[0] = param_1;
  iVar1 = fusion_call_execute3
                    (*(int *)(*(int *)(this + 8) + 0x10) + 0x34,*(undefined4 *)(dfb_config + 0x6c0),
                     7,local_818,4,&local_418,8,0);
  if (iVar1 == 0) {
    iVar1 = local_418;
    if (local_418 == 0) {
      *param_2 = local_414;
    }
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror
              (iVar1,"%s: CoreDFB_Call( CoreDFB_CreateImageProvider ) failed!\n",
               "CreateImageProvider");
    return iVar1;
  }
  return iVar1;
}
