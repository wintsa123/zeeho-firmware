// 功能：实现 CreateSurface：初始化、分配或创建对象并建立所需关联；调用 DirectFB::ICore_Requestor::CreateSurface、memcpy、fusion_call_execute3、fusion_object_catch、direct_messages_derror，使用字符串 "%s: Catching surface by ID %u failed! "，根据条件分支处理，读写参数对象字段。
// 名称：CreateSurface
// 地址：0x37224
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ICore_Requestor::CreateSurface(CoreSurfaceConfig const*, CoreSurfaceTypeFlags, unsigned
   long long, _CorePalette*, __DFB_CoreSurface**) */

int DirectFB::ICore_Requestor::CreateSurface
              (int param_1,void *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
              undefined4 param_6,int param_7,undefined4 *param_8)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_820 [1024];
  int local_420;
  undefined4 local_41c;
  undefined4 local_418;

  pvVar1 = memcpy(auStack_820,param_2,0x9c);
  *(undefined4 *)((int)pvVar1 + 0x9c) = param_3;
  *(undefined4 *)((int)pvVar1 + 0xa0) = param_5;
  *(undefined4 *)((int)pvVar1 + 0xa4) = param_6;
  if (param_7 == 0) {
    *(undefined1 *)((int)pvVar1 + 0xa8) = 0;
  }
  else {
    uVar3 = *(undefined4 *)(param_7 + 0x14);
    *(undefined1 *)((int)pvVar1 + 0xa8) = 1;
    *(undefined4 *)((int)pvVar1 + 0xac) = uVar3;
  }
  iVar2 = fusion_call_execute3
                    (*(int *)(*(int *)(param_1 + 8) + 0x10) + 0x34,
                     *(undefined4 *)(dfb_config + 0x6c0),3,pvVar1,0xb0,&local_420,0xc,0);
  if (iVar2 == 0) {
    iVar2 = local_420;
    if (local_420 == 0) {
      iVar2 = fusion_object_catch(local_418);
      if (iVar2 == 0) {
        *param_8 = local_418;
        return 0;
      }
      if (-1 < *direct_config << 0x1c) {
        direct_messages_derror
                  (iVar2,"%s: Catching surface by ID %u failed!\n","CreateSurface",local_41c);
      }
    }
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror
              (iVar2,"%s: CoreDFB_Call( CoreDFB_CreateSurface ) failed!\n","CreateSurface");
    return iVar2;
  }
  return iVar2;
}
