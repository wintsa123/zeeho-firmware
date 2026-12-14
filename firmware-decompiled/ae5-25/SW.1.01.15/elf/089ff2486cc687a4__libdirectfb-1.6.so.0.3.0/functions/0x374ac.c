// 功能：实现 CreateState：初始化、分配或创建对象并建立所需关联；调用 DirectFB::ICore_Requestor::CreateState、fusion_call_execute3、fusion_object_catch、direct_messages_derror、CoreDFB_Call，使用字符串 "%s: Catching state by ID %u failed! "，根据条件分支处理，读写参数对象字段。
// 名称：CreateState
// 地址：0x374ac
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ICore_Requestor::CreateState(__DFB_CoreGraphicsState**) */

int __thiscall
DirectFB::ICore_Requestor::CreateState(ICore_Requestor *this,__DFB_CoreGraphicsState **param_1)

{
  int iVar1;
  undefined1 auStack_818 [1024];
  int local_418;
  undefined4 local_414;
  __DFB_CoreGraphicsState *local_410;

  iVar1 = fusion_call_execute3
                    (*(int *)(*(int *)(this + 8) + 0x10) + 0x34,*(undefined4 *)(dfb_config + 0x6c0),
                     5,auStack_818,1,&local_418,0xc,0);
  if (iVar1 == 0) {
    iVar1 = local_418;
    if (local_418 == 0) {
      iVar1 = fusion_object_catch(local_410);
      if (iVar1 == 0) {
        *param_1 = local_410;
        return 0;
      }
      if (-1 < *direct_config << 0x1c) {
        direct_messages_derror
                  (iVar1,"%s: Catching state by ID %u failed!\n","CreateState",local_414);
      }
    }
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror(iVar1,"%s: CoreDFB_Call( CoreDFB_CreateState ) failed!\n","CreateState");
    return iVar1;
  }
  return iVar1;
}
