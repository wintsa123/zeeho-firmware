// 功能：从 float 数组创建 cJSON 数组：校验参数，将每个 float 转为 double 创建数字节点并串联，失败清理
// 名称：cJSON_CreateFloatArray
// 地址：0x576728
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int cJSON_CreateFloatArray(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int local_10;
  uint local_c;

  local_10 = 0;
  if (((int)param_2 < 0) || (param_1 == 0)) {
    iVar2 = 0;
  }
  else {
    iVar2 = cJSON_CreateArray();
    for (local_c = 0; (iVar2 != 0 && (local_c < param_2)); local_c = local_c + 1) {
      iVar1 = cJSON_CreateNumber(SUB84((double)*(float *)(local_c * 4 + param_1),0));
      if (iVar1 == 0) {
        cJSON_Delete(iVar2);
        return 0;
      }
      if (local_c == 0) {
        *(int *)(iVar2 + 8) = iVar1;
      }
      else {
        FUN_00575ac8(local_10,iVar1);
      }
      local_10 = iVar1;
    }
    if ((iVar2 != 0) && (*(int *)(iVar2 + 8) != 0)) {
      *(int *)(*(int *)(iVar2 + 8) + 4) = local_10;
    }
  }
  return iVar2;
}
