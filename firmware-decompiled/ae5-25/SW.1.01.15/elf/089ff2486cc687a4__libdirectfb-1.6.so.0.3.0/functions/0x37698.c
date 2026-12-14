// 功能：实现 ClipboardGet：查询、读取或获取所需数据；调用 block、DirectFB::ICore_Requestor::ClipboardGet、direct_malloc、direct_messages_warn、fusion_call_execute3，使用字符串 "ClipboardGet"，根据条件分支处理，读写参数对象字段。
// 名称：ClipboardGet
// 地址：0x37698
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000376b8) */
/* DirectFB::ICore_Requestor::ClipboardGet(char*, unsigned int*, char*, unsigned int*) */

int __thiscall
DirectFB::ICore_Requestor::ClipboardGet
          (ICore_Requestor *this,char *param_1,uint *param_2,char *param_3,uint *param_4)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_420 [1028];

  piVar1 = (int *)direct_malloc(0xc08c);
  if (piVar1 == (int *)0x0) {
    direct_messages_warn("ClipboardGet","./CoreDFB.cpp",0x446,"out of memory");
    return 0x192fa3b2;
  }
  iVar2 = fusion_call_execute3
                    (*(int *)(*(int *)(this + 8) + 0x10) + 0x34,*(undefined4 *)(dfb_config + 0x6c0),
                     0xb,auStack_420,1,piVar1,0xc08c,0);
  if (iVar2 == 0) {
    iVar2 = *piVar1;
    if (iVar2 == 0) {
      *param_2 = piVar1[1];
      *param_4 = piVar1[2];
      (*direct_memcpy)(param_1,piVar1 + 3,piVar1[1]);
      (*direct_memcpy)(param_3,piVar1[1] + 0xc + (int)piVar1,piVar1[2]);
    }
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror
              (iVar2,"%s: CoreDFB_Call( CoreDFB_ClipboardGet ) failed!\n","ClipboardGet");
  }
  direct_free(piVar1);
  return iVar2;
}
