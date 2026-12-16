// 功能：实现 ClipboardSet：设置、写入或发送数据；调用 block、DirectFB::ICore_Requestor::ClipboardSet、direct_malloc、direct_messages_warn、fusion_call_execute3，使用字符串 "ClipboardSet"，根据条件分支处理，读写参数对象字段。
// 名称：ClipboardSet
// 地址：0x37570
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0003762c) */
/* DirectFB::ICore_Requestor::ClipboardSet(char const*, unsigned int, char const*, unsigned int,
   unsigned long long) */

int DirectFB::ICore_Requestor::ClipboardSet
              (char *param_1,uint param_2,char *param_3,uint param_4,ulonglong param_5)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 local_828 [256];
  int local_428 [257];

  pcVar3 = param_3 + (int)param_5 + 0x10;
  if (pcVar3 < (char *)0x401) {
    puVar2 = local_828;
  }
  else {
    puVar2 = (undefined4 *)direct_malloc(pcVar3);
    if (puVar2 == (undefined4 *)0x0) {
      direct_messages_warn("ClipboardSet","./CoreDFB.cpp",0x40a,"out of memory");
      return 0x192fa3b2;
    }
  }
  *puVar2 = param_3;
  puVar2[1] = (int)param_5;
  puVar2[2] = in_stack_00000008;
  puVar2[3] = in_stack_0000000c;
  (*direct_memcpy)(puVar2 + 4,param_2,param_3);
  (*direct_memcpy)((char *)((int)puVar2 + (int)(param_3 + 0x10)),param_4,(int)param_5);
  iVar1 = fusion_call_execute3
                    (*(int *)(*(int *)(param_1 + 8) + 0x10) + 0x34,
                     *(undefined4 *)(dfb_config + 0x6c0),10,puVar2,pcVar3,local_428,4,0);
  if (iVar1 == 0) {
    iVar1 = local_428[0];
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror
              (iVar1,"%s: CoreDFB_Call( CoreDFB_ClipboardSet ) failed!\n","ClipboardSet");
  }
  if (puVar2 != local_828) {
    direct_free(puVar2);
  }
  return iVar1;
}
