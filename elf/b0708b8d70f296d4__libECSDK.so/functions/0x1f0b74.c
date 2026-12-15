// 功能：实现 policy_data_new：初始化、分配或创建对象并建立所需关联；调用 OBJ_dup、CRYPTO_malloc、sk_new_null、CRYPTO_free、ASN1_OBJECT_free，使用字符串 "pcy_data.c"，根据条件分支处理，读写参数对象字段。
// 名称：policy_data_new
// 地址：0x1f0b74
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 * policy_data_new(undefined4 *param_1,ASN1_OBJECT *param_2,int param_3)

{
  ASN1_OBJECT *a;
  undefined4 *ptr;
  _STACK *p_Var1;
  undefined4 uVar2;

  if (param_1 != (undefined4 *)0x0 || param_2 != (ASN1_OBJECT *)0x0) {
    if (param_2 == (ASN1_OBJECT *)0x0) {
      a = (ASN1_OBJECT *)0x0;
    }
    else {
      a = OBJ_dup(param_2);
      if (a == (ASN1_OBJECT *)0x0) {
        return (undefined4 *)0x0;
      }
    }
    ptr = CRYPTO_malloc(0x10,"pcy_data.c",99);
    if (ptr != (undefined4 *)0x0) {
      p_Var1 = sk_new_null();
      ptr[3] = p_Var1;
      if (p_Var1 != (_STACK *)0x0) {
        if (param_3 == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = 0x10;
        }
        *ptr = uVar2;
        if (a == (ASN1_OBJECT *)0x0) {
          ptr[1] = *param_1;
          *param_1 = 0;
        }
        else {
          ptr[1] = a;
          if (param_1 == (undefined4 *)0x0) {
            ptr[2] = 0;
            return ptr;
          }
        }
        ptr[2] = param_1[1];
        param_1[1] = 0;
        return ptr;
      }
      CRYPTO_free(ptr);
      if (a != (ASN1_OBJECT *)0x0) {
        ASN1_OBJECT_free(a);
        return (undefined4 *)0x0;
      }
    }
  }
  return (undefined4 *)0x0;
}
