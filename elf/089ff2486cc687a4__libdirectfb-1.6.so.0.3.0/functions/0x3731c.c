// 功能：实现 GetSurface：查询、读取或获取所需数据；调用 DirectFB::ICore_Requestor::GetSurface、fusion_call_execute3、fusion_object_catch、direct_messages_derror、CoreDFB_Call，使用字符串 "%s: Catching surface by ID %u failed! "，根据条件分支处理，读写参数对象字段。
// 名称：GetSurface
// 地址：0x3731c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ICore_Requestor::GetSurface(unsigned int, __DFB_CoreSurface**) */

int __thiscall
DirectFB::ICore_Requestor::GetSurface
          (ICore_Requestor *this,uint param_1,__DFB_CoreSurface **param_2)

{
  int iVar1;
  uint local_818 [256];
  int local_418;
  undefined4 local_414;
  __DFB_CoreSurface *local_410;

  local_818[0] = param_1;
  iVar1 = fusion_call_execute3
                    (*(int *)(*(int *)(this + 8) + 0x10) + 0x34,*(undefined4 *)(dfb_config + 0x6c0),
                     9,local_818,4,&local_418,0xc,0);
  if (iVar1 == 0) {
    iVar1 = local_418;
    if (local_418 == 0) {
      iVar1 = fusion_object_catch(local_410);
      if (iVar1 == 0) {
        *param_2 = local_410;
        return 0;
      }
      if (-1 < *direct_config << 0x1c) {
        direct_messages_derror
                  (iVar1,"%s: Catching surface by ID %u failed!\n","GetSurface",local_414);
      }
    }
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror(iVar1,"%s: CoreDFB_Call( CoreDFB_GetSurface ) failed!\n","GetSurface");
    return iVar1;
  }
  return iVar1;
}
