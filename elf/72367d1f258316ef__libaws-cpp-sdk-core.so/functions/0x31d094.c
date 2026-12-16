// 功能：由 int 数组创建 cJSON 数值数组，逐个创建节点并链接，失败时清理返回空
// 名称：cJSON_AS4CPP_CreateIntArray
// 地址：0x31d094
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int cJSON_AS4CPP_CreateIntArray(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint in_fpscr;
  undefined8 uVar3;
  int local_10;
  uint local_c;

  local_10 = 0;
  if (((int)param_2 < 0) || (param_1 == 0)) {
    iVar2 = 0;
  }
  else {
    iVar2 = cJSON_AS4CPP_CreateArray();
    for (local_c = 0; (iVar2 != 0 && (local_c < param_2)); local_c = local_c + 1) {
      uVar3 = VectorSignedToFloat(*(undefined4 *)(local_c * 4 + param_1),
                                  (byte)(in_fpscr >> 0x16) & 3);
      iVar1 = cJSON_AS4CPP_CreateNumber((int)uVar3);
      if (iVar1 == 0) {
        cJSON_AS4CPP_Delete(iVar2);
        return 0;
      }
      if (local_c == 0) {
        *(int *)(iVar2 + 8) = iVar1;
      }
      else {
        FUN_0031c3b8(local_10,iVar1);
      }
      local_10 = iVar1;
    }
    *(int *)(*(int *)(iVar2 + 8) + 4) = local_10;
  }
  return iVar2;
}
