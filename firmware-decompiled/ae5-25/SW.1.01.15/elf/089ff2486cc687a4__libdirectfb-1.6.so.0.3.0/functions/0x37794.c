// 功能：实现 AllowSurface：处理相关业务逻辑；调用 block、DirectFB::ICore_Requestor::AllowSurface、direct_malloc、direct_messages_warn、fusion_call_execute3，使用字符串 "AllowSurface"，根据条件分支处理，读写参数对象字段。
// 名称：AllowSurface
// 地址：0x37794
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0003782e) */
/* DirectFB::ICore_Requestor::AllowSurface(__DFB_CoreSurface*, char const*, unsigned int) */

int __thiscall
DirectFB::ICore_Requestor::AllowSurface
          (ICore_Requestor *this,__DFB_CoreSurface *param_1,char *param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 local_828 [256];
  int local_428 [257];

  uVar4 = param_3 + 8;
  if (uVar4 < 0x401) {
    puVar2 = local_828;
  }
  else {
    puVar2 = (undefined4 *)direct_malloc(uVar4);
    if (puVar2 == (undefined4 *)0x0) {
      direct_messages_warn("AllowSurface","./CoreDFB.cpp",0x39a,"out of memory");
      return 0x192fa3b2;
    }
  }
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  puVar2[1] = param_3;
  *puVar2 = uVar3;
  (*direct_memcpy)(puVar2 + 2,param_2,param_3);
  iVar1 = fusion_call_execute3
                    (*(int *)(*(int *)(this + 8) + 0x10) + 0x34,*(undefined4 *)(dfb_config + 0x6c0),
                     8,puVar2,uVar4,local_428,4,0);
  if (iVar1 == 0) {
    iVar1 = local_428[0];
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror
              (iVar1,"%s: CoreDFB_Call( CoreDFB_AllowSurface ) failed!\n","AllowSurface");
  }
  if (puVar2 != local_828) {
    direct_free(puVar2);
  }
  return iVar1;
}
