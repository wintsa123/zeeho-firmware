// 功能：实现 ClipboardGet：查询、读取或获取所需数据；调用 DirectFB::ICore_Real::ClipboardGet、dfb_core_get_part、dfb_clipboard_get、strlen、free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ClipboardGet
// 地址：0x3842c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ICore_Real::ClipboardGet(char*, unsigned int*, char*, unsigned int*) */

int __thiscall
DirectFB::ICore_Real::ClipboardGet
          (ICore_Real *this,char *param_1,uint *param_2,char *param_3,uint *param_4)

{
  code *pcVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  size_t sVar5;
  char *local_2c;
  void *local_28;
  uint auStack_24 [2];

  uVar3 = dfb_core_get_part(*(undefined4 *)(this + 4),0);
  iVar4 = dfb_clipboard_get(uVar3,&local_2c,&local_28,auStack_24);
  pcVar2 = local_2c;
  if (iVar4 == 0) {
    sVar5 = strlen(local_2c);
    (*direct_memcpy)(param_1,pcVar2,sVar5 + 1);
    sVar5 = strlen(local_2c);
    pcVar1 = direct_memcpy;
    *param_2 = sVar5 + 1;
    (*pcVar1)(param_3,local_28,auStack_24[0]);
    *param_4 = auStack_24[0];
    free(local_28);
    free(local_2c);
  }
  return iVar4;
}
