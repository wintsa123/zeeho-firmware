// 功能：实现 SetIndexTranslation：设置、写入或发送数据；调用 block、DirectFB::IGraphicsState_Requestor::SetIndexTranslation、direct_malloc、direct_messages_warn、fusion_call_execute3，使用字符串 "SetIndexTranslation"，根据条件分支处理，读写参数对象字段。
// 名称：SetIndexTranslation
// 地址：0x39a28
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00039aac) */
/* DirectFB::IGraphicsState_Requestor::SetIndexTranslation(int const*, unsigned int) */

int __thiscall
DirectFB::IGraphicsState_Requestor::SetIndexTranslation
          (IGraphicsState_Requestor *this,int *param_1,uint param_2)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint auStack_420 [256];

  uVar3 = (param_2 + 1) * 4;
  if (uVar3 < 0x401) {
    puVar2 = auStack_420;
  }
  else {
    puVar2 = (uint *)direct_malloc(uVar3);
    if (puVar2 == (uint *)0x0) {
      direct_messages_warn("SetIndexTranslation","./CoreGraphicsState.cpp",0x6b5,"out of memory");
      return 0x192fa3b2;
    }
  }
  *puVar2 = param_2;
  (*direct_memcpy)(puVar2 + 1,param_1,uVar3 - 4);
  iVar1 = fusion_call_execute3
                    (*(int *)(this + 8) + 0xac,*(uint *)(dfb_config + 0x6c0) | 3,0xe,puVar2,uVar3,0,
                     0,0);
  if ((iVar1 != 0) && (-1 < *direct_config << 0x1c)) {
    direct_messages_derror
              (iVar1,"%s: CoreGraphicsState_Call( CoreGraphicsState_SetIndexTranslation ) failed!\n"
               ,"SetIndexTranslation");
  }
  if (puVar2 != auStack_420) {
    direct_free(puVar2);
  }
  return iVar1;
}
