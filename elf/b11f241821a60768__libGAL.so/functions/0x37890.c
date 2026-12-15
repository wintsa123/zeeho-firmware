// 功能：实现 gcoOS_DetectProcessByEncryptedName：解析输入并执行相应处理流程；调用 gcoOS_StrCopySafe、gcoOS_DetectProcessByName，根据条件分支处理，包含循环遍历。
// 名称：gcoOS_DetectProcessByEncryptedName
// 地址：0x37890
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void gcoOS_DetectProcessByEncryptedName(undefined4 param_1)

{
  int iVar1;
  byte *pbVar2;
  byte local_208 [512];

  pbVar2 = local_208;
  iVar1 = gcoOS_StrCopySafe(local_208,0x200,param_1);
  if (-1 < iVar1) {
    if (local_208[0] != 0) {
      do {
        *pbVar2 = ~local_208[0];
        pbVar2 = pbVar2 + 1;
        local_208[0] = *pbVar2;
      } while (local_208[0] != 0);
    }
    gcoOS_DetectProcessByName(local_208);
  }
  return;
}
